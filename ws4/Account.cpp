/* Citation and Sources...
-----------------------------------------------------------
Workshop 4
Module: 4
Filename: Account.cpp
-----------------------------------------------------------
Author: Anastasiya Zozulyuk
Student number: 139,230,247
Email: azozulyuk@myseneca.ca
Subject: BTP200NAA
-----------------------------------------------------------
Revision History
------- --------- ------------------------------------------
Version Date      Reason
V0.7    2025/02/5  Completing code
V0.8    2025/02/5  Debugged 
V0.9    -         Asked prof for help for XYZ
V1.0    2026/02/6  Ready for submission
-----------------------------------------------------------
I have done all the coding by myself and only copied the code
that my professor provided to complete my work for function main,ect.
-----------------------------------------------------------
*/
#include <iostream>
#include "Account.h"

   using namespace std;
   namespace seneca {

        void Account::cpyName(const char* src) {
        int i;
        for (i = 0; src[i] && i < 30; i++) {
            m_holderName[i] = src[i];
        }
        m_holderName[i] = char(0);
      }

         bool Account::isValidNumber(int number) const {
        return number >= 10000 && number <= 99999;
    }

        Account::Account(const char* holderName) {
        setEmpty();
           if (holderName && holderName[0]) {
            cpyName(holderName);
            m_number = 0;
            m_balance = 0.0;
        }
    }

          Account::Account(const char* holderName, int number, double balance) {
        setEmpty();
        if (holderName && holderName[0] && isValidNumber(number)
            && balance > 0) {
            cpyName(holderName);
            m_number = number;
            m_balance = balance;
        }
    }

        std::ostream& Account::display() const {
        if (*this) {
            cout << " ";
            cout.fill(' ');
            cout.width(NameMaxLen);
             cout.setf(ios::left);
            cout << m_holderName;
            cout.unsetf(ios::left);
             cout << " | ";
            cout << m_number;
            cout << " | ";
            cout.width(12);
            cout.precision(2);
            cout.setf(ios::right);
            cout.setf(ios::fixed);
            cout << m_balance;
            cout.unsetf(ios::right);
            cout << " ";
        }
        else if (~*this) {
            cout << " ";
            cout.fill(' ');
            cout.width(30);
            cout.setf(ios::left);
            cout << m_holderName;
            cout.unsetf(ios::left);
            cout << " |  NEW  |         0.00 ";
        }
        else {
            cout << " Bad Account                    | ----- | ------------ ";
        }
        return cout;
    }

        void Account::setEmpty() {
        m_number = -1;
        m_balance = 0.0;
        for (int i = 0; i < NameMaxLen + 1; i++) {
            m_holderName[i] = char(0);
        }
    }
        Account::operator bool() const {
        return isValidNumber(m_number);
         }
        Account::operator int() const {
        return m_number;
         }

        Account::operator double() const {
        return m_balance;
        }

       Account::operator const char* () const {
        return m_holderName;
        }

        char& Account::operator[](int index) {
        int pos = index % NameMaxLen;
        if (pos < 0) pos += NameMaxLen;
        return m_holderName[pos];
         }

        const char Account::operator[](int index) const {
        int pos = index % NameMaxLen;
        if (pos < 0) pos += NameMaxLen;
        return m_holderName[pos];
    }

        Account& Account::operator=(double balance) {
           if (m_number == -1) return *this;

           if (balance >= 0.0) {
            m_balance = balance;
        }
        else {
            setEmpty(); 
        }
        return *this;
    }

    Account& Account::operator=(int number) {
        if (m_number == -1) return *this; 
        if (~*this) {
            if (isValidNumber(number)) {
                 m_number = number;
                }
                  else {
                setEmpty();
            }
        }
           return *this;
         }

         Account& Account::operator<<(Account& RO) {
        if (this != &RO && *this && RO) {
            m_balance += RO.m_balance;
               RO.m_balance = 0.0;
        }
            return *this;
    } 

        Account& Account::operator>>(Account& RO) {
           if (this != &RO && *this && RO) {
            RO.m_balance += m_balance;
            m_balance = 0.0;
        }
        return *this;
        }

       Account& Account::operator+=(double value) {
        if (*this && value >= 0.0) {
            m_balance += value;
        }
        return *this;
    }

        Account& Account::operator-=(double value) {
        if (*this && value >= 0.0 && value <= m_balance) {
            m_balance -= value;
        }
        return *this;
    }

    bool Account::operator~() const {
        return m_number == 0;
    }

        Account& Account::operator++() {
        if (*this) m_balance += 1.0;
        return *this;
    }

        Account Account::operator++(int) {
        Account old = *this;
        if (*this) m_balance += 1.0;
        return old;
    }

       Account& Account::operator--() {
        if (*this) m_balance -= 1.0;
        return *this;
    }

       Account Account::operator--(int) {
        Account old = *this;
        if (*this) m_balance -= 1.0;
        return old;
    }

}
