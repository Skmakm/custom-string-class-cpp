#include <iostream>
using namespace std;

class String {
    char *str;    // pointer to the characters
    int len;      // length of the string

public:
    String();                    // default constructor
    String(const char *s);       // parameterized constructor
    String(const String &s);     // copy constructor
    ~String();                   // destructor

    String &operator=(const String &s);
    String operator+(String &s);
    char &operator[](int i);

    bool operator==(String &s);
    bool operator!=(String &s);
    bool operator<(String &s);
    bool operator>(String &s);
    bool operator<=(String &s);
    bool operator>=(String &s);

    friend ostream &operator<<(ostream &out, String &s);
    friend istream &operator>>(istream &in, String &s);

    friend void strcpy(String &s2, String &s1);
    friend void strncpy(String &s2, String &s1, int n);
    friend int strcmp(String &s2, String &s1);
    friend int strncmp(String &s2, String &s1, int n);
    friend void strcat(String &s2, String &s1);
    friend void strncat(String &s2, String &s1, int n);
    friend void strrev(String &s1);
    friend void strupr(String &s1);
    friend void strlwr(String &s1);
    friend int strchr(String &s1, char ch);
    friend int strrchr(String &s1, char ch);
    friend int strstr(String &s1, const char *sub);
    friend int strlen(String &s1);
};

