#pragma once
/* Citation and Sources...
-----------------------------------------------------------
Workshop 4
Module: 4
Filename: Account.h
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
  #ifndef SENECA_ACCOUNT_H_
  #define SENECA_ACCOUNT_H_
 #include <iostream>

   namespace seneca {
       const int NameMaxLen = 30;

        class Account {
        double m_balance;
        int m_number;
        char m_holderName[NameMaxLen + 1];

          void cpyName(const char* src);
        bool isValidNumber(int number)const;

    public:
        Account(const char* holderName = nullptr);
           Account(const char* holderName, int number, double balance);
        std::ostream& display()const;
        void setEmpty();

           operator bool()const;
        operator int()const;
           operator double() const;
        operator const char* () const;

          char& operator[](int index);
        const char operator[](int index)const;

            Account& operator=(double Balance);
        Account& operator=(int number);

        Account& operator<<(Account&);
        Account& operator>>(Account&);

        Account& operator+=(double value);
        Account& operator-=(double value);

        Account& operator++();
        Account& operator--();
        Account operator++(int);
        Account operator--(int);

        bool operator~()const;
    };
}
#endif//SENECA_ACCOUNT_H_
