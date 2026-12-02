#include "String.h"

int main() {
    // 1. Constructors
    String s1;
    String s2("Hello");
    String s3(s2);
    cout << "s1 = " << s1 << endl;
    cout << "s2 = " << s2 << endl;
    cout << "s3 = " << s3 << endl;

    // 2. Assignment
    String s4;
    s4 = s2;
    cout << "s4 = " << s4 << endl;

    // 3. + operator
    String s5(" World");
    String s6 = s2 + s5;
    cout << "s2 + s5 = " << s6 << endl;

    // 4. [] operator
    cout << "s6[0] = " << s6[0] << endl;
    s4[0] = 'J';
    cout << "s4 = " << s4 << ", s2 = " << s2 << endl;

    // 5. >> and << operators
    String s7;
    cout << "Enter a word: ";
    cin >> s7;
    cout << "You entered: " << s7 << endl;

    // 6. Comparison operators
    String a("Apple");
    String b("Banana");
    cout << "a == b : " << (a == b) << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "a < b  : " << (a < b) << endl;
    cout << "a > b  : " << (a > b) << endl;
    cout << "a <= b : " << (a <= b) << endl;
    cout << "a >= b : " << (a >= b) << endl;

    // 7. Friend functions
    String x("Programming");
    String y;

    strcpy(y, x);
    cout << "strcpy  : " << y << endl;

    strncpy(y, x, 4);
    cout << "strncpy : " << y << endl;

    cout << "strcmp  : " << strcmp(a, b) << endl;
    cout << "strncmp : " << strncmp(x, y, 4) << endl;

    strcat(y, s5);
    cout << "strcat  : " << y << endl;

    strncat(y, x, 3);
    cout << "strncat : " << y << endl;

    strrev(y);
    cout << "strrev  : " << y << endl;

    strupr(y);
    cout << "strupr  : " << y << endl;

    strlwr(y);
    cout << "strlwr  : " << y << endl;

    cout << "strchr  : " << strchr(x, 'g') << endl;
    cout << "strrchr : " << strrchr(x, 'g') << endl;
    cout << "strstr  : " << strstr(x, "gram") << endl;
    cout << "strlen  : " << strlen(x) << endl;

    return 0;
}
