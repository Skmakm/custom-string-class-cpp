#include "String.h"

// default constructor
String::String() {
    len = 0;
    str = new char[1];
    str[0] = '\0';
}

// parameterized constructor
String::String(const char *s) {
    // find the length
    len = 0;
    while (s[len] != '\0') {
        len++;
    }

    // take memory and copy the characters
    str = new char[len + 1];
    for (int i = 0; i < len; i++) {
        str[i] = s[i];
    }
    str[len] = '\0';
}

// copy constructor
String::String(const String &s) {
    len = s.len;
    str = new char[len + 1];
    for (int i = 0; i < len; i++) {
        str[i] = s.str[i];
    }
    str[len] = '\0';
}

// destructor
String::~String() {
    delete[] str;
}

// assignment operator
String &String::operator=(const String &s) {
    if (this == &s) {
        return *this;
    }

    delete[] str;

    len = s.len;
    str = new char[len + 1];
    for (int i = 0; i < len; i++) {
        str[i] = s.str[i];
    }
    str[len] = '\0';

    return *this;
}

// + operator
String String::operator+(String &s) {
    String temp;
    delete[] temp.str;

    temp.len = len + s.len;
    temp.str = new char[temp.len + 1];

    // copy first string
    for (int i = 0; i < len; i++) {
        temp.str[i] = str[i];
    }
    // copy second string after it
    for (int i = 0; i < s.len; i++) {
        temp.str[len + i] = s.str[i];
    }
    temp.str[temp.len] = '\0';

    return temp;
}

// [] operator
char &String::operator[](int i) {
    return str[i];
}

// == operator
bool String::operator==(String &s) {
    if (strcmp(*this, s) == 0) {
        return true;
    }
    return false;
}

// != operator
bool String::operator!=(String &s) {
    if (strcmp(*this, s) != 0) {
        return true;
    }
    return false;
}

// < operator
bool String::operator<(String &s) {
    if (strcmp(*this, s) < 0) {
        return true;
    }
    return false;
}

// > operator
bool String::operator>(String &s) {
    if (strcmp(*this, s) > 0) {
        return true;
    }
    return false;
}

// <= operator
bool String::operator<=(String &s) {
    if (strcmp(*this, s) <= 0) {
        return true;
    }
    return false;
}

// >= operator
bool String::operator>=(String &s) {
    if (strcmp(*this, s) >= 0) {
        return true;
    }
    return false;
}

// << operator
ostream &operator<<(ostream &out, String &s) {
    out << s.str;
    return out;
}

// >> operator
istream &operator>>(istream &in, String &s) {
    char temp[1000] = "";
    in >> temp;

    // find the length
    int n = 0;
    while (temp[n] != '\0') {
        n++;
    }

    // delete old string and store the new one
    delete[] s.str;
    s.len = n;
    s.str = new char[n + 1];
    for (int i = 0; i < n; i++) {
        s.str[i] = temp[i];
    }
    s.str[n] = '\0';

    return in;
}

// copy s1 into s2
void strcpy(String &s2, String &s1) {
    delete[] s2.str;

    s2.len = s1.len;
    s2.str = new char[s2.len + 1];
    for (int i = 0; i < s2.len; i++) {
        s2.str[i] = s1.str[i];
    }
    s2.str[s2.len] = '\0';
}

// copy first n characters of s1 into s2
void strncpy(String &s2, String &s1, int n) {
    if (n > s1.len) {
        n = s1.len;
    }

    delete[] s2.str;

    s2.len = n;
    s2.str = new char[n + 1];
    for (int i = 0; i < n; i++) {
        s2.str[i] = s1.str[i];
    }
    s2.str[n] = '\0';
}

// compare two strings
// gives 0 if same, minus value if s2 is smaller, plus value if s2 is bigger
int strcmp(String &s2, String &s1) {
    int i = 0;
    while (s2.str[i] != '\0' && s1.str[i] != '\0') {
        if (s2.str[i] != s1.str[i]) {
            return s2.str[i] - s1.str[i];
        }
        i++;
    }
    return s2.str[i] - s1.str[i];
}

// compare only first n characters
int strncmp(String &s2, String &s1, int n) {
    for (int i = 0; i < n; i++) {
        if (s2.str[i] != s1.str[i]) {
            return s2.str[i] - s1.str[i];
        }
        if (s2.str[i] == '\0') {
            return 0;
        }
    }
    return 0;
}

// join s1 at the end of s2
void strcat(String &s2, String &s1) {
    int newLen = s2.len + s1.len;
    char *temp = new char[newLen + 1];

    for (int i = 0; i < s2.len; i++) {
        temp[i] = s2.str[i];
    }
    for (int i = 0; i < s1.len; i++) {
        temp[s2.len + i] = s1.str[i];
    }
    temp[newLen] = '\0';

    delete[] s2.str;
    s2.str = temp;
    s2.len = newLen;
}

// join first n characters of s1 at the end of s2
void strncat(String &s2, String &s1, int n) {
    if (n > s1.len) {
        n = s1.len;
    }

    int newLen = s2.len + n;
    char *temp = new char[newLen + 1];

    for (int i = 0; i < s2.len; i++) {
        temp[i] = s2.str[i];
    }
    for (int i = 0; i < n; i++) {
        temp[s2.len + i] = s1.str[i];
    }
    temp[newLen] = '\0';

    delete[] s2.str;
    s2.str = temp;
    s2.len = newLen;
}

// reverse the string
void strrev(String &s1) {
    int i = 0;
    int j = s1.len - 1;
    while (i < j) {
        char temp = s1.str[i];
        s1.str[i] = s1.str[j];
        s1.str[j] = temp;
        i++;
        j--;
    }
}

// convert to capital letters
void strupr(String &s1) {
    for (int i = 0; i < s1.len; i++) {
        if (s1.str[i] >= 'a' && s1.str[i] <= 'z') {
            s1.str[i] = s1.str[i] - 32;
        }
    }
}

// convert to small letters
void strlwr(String &s1) {
    for (int i = 0; i < s1.len; i++) {
        if (s1.str[i] >= 'A' && s1.str[i] <= 'Z') {
            s1.str[i] = s1.str[i] + 32;
        }
    }
}

// find first position of ch, gives -1 if not found
int strchr(String &s1, char ch) {
    for (int i = 0; i < s1.len; i++) {
        if (s1.str[i] == ch) {
            return i;
        }
    }
    return -1;
}

// find last position of ch, gives -1 if not found
int strrchr(String &s1, char ch) {
    for (int i = s1.len - 1; i >= 0; i--) {
        if (s1.str[i] == ch) {
            return i;
        }
    }
    return -1;
}

// find position of a word inside s1, gives -1 if not found
int strstr(String &s1, const char *sub) {
    // find length of sub
    int subLen = 0;
    while (sub[subLen] != '\0') {
        subLen++;
    }

    // check at every position of s1
    for (int i = 0; i <= s1.len - subLen; i++) {
        int count = 0;
        for (int j = 0; j < subLen; j++) {
            if (s1.str[i + j] == sub[j]) {
                count++;
            }
        }
        if (count == subLen) {
            return i;
        }
    }
    return -1;
}

// length of the string
int strlen(String &s1) {
    return s1.len;
}
