#include <iostream>
#include <cmath>
using namespace std;

//Problem 1
/*int ProductNum() {
    int a, b;
    cin>>a>>b;
    return a * b;
}*/

//Problem 2
/*double acceleration(double v1, double v2, double t) {
    return (v2-v1)/t;
}*/

//Problem 3
/*
void fun() {
    double radius;
    cin >> radius;
    cout<<"Circle circumference is: "<<2*3.14*radius<<endl;
    cout<<"Circle area is: "<<3.14*radius*radius<<endl;
}*/

//Problem 4
/*
void rectangle(int a, int b) {
    cout<<"Perimeter is: "<<2*(a+b)<<endl;
    cout<<"Area is: "<<a*b<<endl;
}*/

//Problem 5
/*
void swap(int &a, int &b) {
    a=a+b;
    b=a-b;
    a=a-b;
}*/

//Problem 6
/*
int Factorial(int n = 1) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int main() {
    int num;
    if (cin >> num) {
        cout << "Factorial of " << num << " = " << Factorial(num) << endl;
    } else {
        cout << "Factorial of default (1) = " << Factorial() << endl;
    }
    return 0;
}*/
//Problem 7
/*
int gcd(int num1, int num2) {
    while (num2 != 0) {
        int temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}*/

//Problem 8
/*
void max() {
    int a, b, c;
    cin >> a >> b>>c;
    cout << max(a, b, c) << "\n";
}
void min() {
    int a, b, c;
    cin >> a >> b >> c;
    cout << min(a, b, c) << "\n";
}*/

//Problem 9
/*
int sum(int a, int b) {
    return a + b;
}
int subtract(int a, int b) {
    return a - b;
}
int product(int a, int b) {
    return a * b;
}
int division(int a, int b) {
    return a / b;
}
int main() {
    char char1;
    int num1, num2;
    cin >> num1 >> num2;
    cout<<"Which operation to do?: +, -, *, /: ";
    cin>>char1;
    switch(char1) {
        case '+':
            cout<<sum(num1, num2);
            break;
            case '-':
            cout<<subtract(num1, num2);
            break;
            case '*':
            cout<<product(num1, num2);
            break;
            case '/':
            cout<<division(num1, num2);
            break;
    }
}*/

//Problem 10
/*
int getTriangularNumber(int n) {
    cout<<n*(n+1)/2<<"  ";
}
int main() {
    int n=75;
    for (int i = 1; i <= n; i++) {
        getTriangularNumber(i);
        if (i%5==0) {
            cout<<endl;
        }
    }
}*/

//Problem 11
/*
void displayEven(int number) {
    while (number!=0) {
        if (number%2==0) {
            cout<<number%10<<endl;
            number=number/10;
        }
        else {
            number=number/10;
        }
    }
}
int main() {
    int number;
    cin>>number;
    displayEven(number);
}*/

//Problem 13
/*
int numberOfDaysInFebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    }
    else {
        return 28;
    }
}
int main() {
    int year=1983;
    cout << numberOfDaysInFebruary(year) << endl;
    cout << numberOfDaysInFebruary(year+1) << endl;
    cout << numberOfDaysInFebruary(year+2) << endl;
}*/

//Problem 17
/*
bool isPalindrome(int n) {
    int original = n, reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return original == reversed;
}

int main() {
    int count = 0;
    int num = 2;
    while (count < 50) {
        if (num % 2 == 0 && isPalindrome(num)) {
            count++;
            cout<<num<<"   ";
            if (count % 5 == 0) cout << endl; // 5 per line
        }
        num++;
    }
    return 0;
}*/

//Problem 19
/*
void displaySortedNumbers(double a, double b, double c) {
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);
    cout << a << " " << b << " " << c << endl;
}

int main() {
    double x, y, z;
    cin >> x >> y >> z;
    displaySortedNumbers(x, y, z);
    return 0;
}*/

//Problem 20
/*
string convertMillis(long millis) {
    long seconds = millis / 1000;
    long minutes = seconds / 60;
    long hours = minutes / 60;

    seconds %= 60;
    minutes %= 60;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}
int main() {
    long millis;
    cin >> millis;
    cout << convertMillis(millis) << endl;
    return 0;
}*/




