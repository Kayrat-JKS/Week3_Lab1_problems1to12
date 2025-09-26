#include <cmath>
#include <iostream>
#include <unistd.h>
using namespace std;
//Problem 12
/*int main() {
    int num;
    cin >> num;
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num; j++) {
            cout <<"*";
        }
        cout << endl;
    }
    return 0;
}*/
//Problem 13
/*int main() {
    int num;
    cin >> num;
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}*/
//Problem 14
/*int main() {
    int num;
    cin >> num;
    if (num==0) {
        cout << "The depth is o";
        return 0;
    }
    for (int i=1; i<=num; i++) {
        for (int j=1; j<=i; j++) {
            cout<<i;

        }
        cout<<endl;
    }
}*/
//Problem15
/*int main() {
    int num, sum = 0;
    cin >> num;
    cout<<"1/";
    for (int i = 1; i < num; i++) {
        sum += i;
        cout<<i<<"+1/";
    }
    cout<<num<<endl;
    cout<<sum/num;
}*/
//Problem 16
/*int main() {
    int rent=1000,year, sum = 0;
    year=rent*12;
    for (int i = 1; i <= 5; i++) {
        rent=(rent/100)*(100+((i-1)*3));
        year=rent*12;
        cout<<"For year number "<<i<<" rent is "<<rent<<endl;
        cout<<"Total for year "<<i<<" is "<<year<<endl;
        sum+=year;
    }
    cout<<"Sum is "<<sum<<endl;
}*/
//Problem 17
/*int main() {
    int num, sum=0, remainder;
    cin >> num;
    while (num>0) {
        remainder=num%10;
        num=num/10;
        sum+=remainder;
    }
    cout << sum;
}*/
//Problem 19
/*int main() {
    int num, div=2;
    cin >> num;
    while (num > 1) {
        if (num % div == 0) {
            cout << div;
            num = num / div;
        }
        else {
            div++;
        }
    }
}*/
//Problem 20
/*int main() {
    long long num, num2=1;
    cin >> num;
    for (int i = 1; i <= num; i++) {
        num2=num2-(1/(2*i-1));
    }
    cout<<4*num2;
}*/
//Problem 21
/*int main() {
    int num;
    cout<<"Enter the number of seconds: ";
    cin>>num;
    while(num!=0) {
        sleep(1);
        num--;
        cout<<num<<" seconds remaining"<<endl;
    }
    cout<<"Stopped"<<endl;
    return 0;
}*/
//Problem 22
/*int main() {
    int mile=10;
    cout<<"||Miles|Kilometers||"<<endl;
    for (int i = 1; i <= mile; i++) {
        cout<<"||"<<i<<"|"<<i*1.609<<"|"<<endl;

    }
}*/
//Problem 23
/*int main() {
    int n=0;
    while (pow(2,n)<30000) {
        n++;
    }
    cout<<"The largest n such that 2^n <30000 is:"<<n-1;
}*/
//Problem 24
/*int main() {
    int even=0, odd=0, num;
    for (int i = 1; i <= 1000; i++) {
        num=rand();
        if (num%2==0) {
            even++;
        }
        else {
            odd++;
        }
    }
    cout<<"even: "<<even<<endl;
    cout<<"odd: "<<odd<<endl;
}*/
