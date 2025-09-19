#include <iostream>
#include <cmath>
using namespace std;
//Problem 12
/*int main() {
    int a1, a2, a3;
    cin >> a1 >> a2 >> a3;
    if (a1+a2+a3==180) {
        cout<<"The triangle is valid"<<endl;
    }
    else {
        cout<<"The triangle is not valid"<<endl;
    }
    return 0;
}*/
//Problem 13
/*int main() {
    float a, b, c,x1,x2;
    cin >> a >> b>>c;
    x1=((-b)+(sqrt((b*b)-(4*a*c))))/(2*a);
    x2=((-b)-(sqrt((b*b)-(4*a*c))))/(2*a);
    cout<<"x1= "<<x1<<endl;
    cout<<"x2= "<<x2<<endl;

}*/
//Problem 14
/*int main() {
    char c;
    cin >> c;
    if (c >= 'a' && c <= 'z') {
        cout<<"Lowercase alphabet"<<endl;
    }
    else if (c >= 'A' && c <= 'Z') {
        cout<<"Uppercase alphabet"<<endl;
    }
    else {
        cout<<"It is not an alphabet"<<endl;
    }
}*/
//Problem 15
/*int main() {
    float r1w, r1p, r2w, r2p;
    cout<<"Enter weight and price for package 1: ";
    cin>>r1w>>r1p;
    cout<<"Enter weight and price for package 2: ";
    cin>>r2w>>r2p;
    if (r1p/r1w>r2p/r2w) {
        cout<<"Package 2 has better price"<<endl;
    }
    else if (r1p/r1w<r2p/r2w) {
        cout<<"Package 1 has better price"<<endl;
    }
    else {
        cout<<"Two packages have the same price"<<endl;
    }
}*/

//Problem 16
/*int main() {
    int num;
    cout<<"Enter a three digit integer: ";
    cin>>num;
    if (num%10==((num-(num%100))/100)) {
        cout<<num<<" is a palindrome"<<endl;
    }
    else {
        cout<<num<<" is not a palindrome"<<endl;
    }
}*/
//Problem 17
/*int main() {
    char lang;
    cin >> lang;
    switch (lang) {
        case 'u':
            cout<<"Assalomu Alaykum"<<endl;
            break;
        case 'e':
            cout<<"Good day"<<endl;
            break;
        case 'r':
            cout<<"Здравствуйте"<<endl;
            break;
        case 'g':
            cout<<"Guten tag"<<endl;
            break;
        default:
            cout<<"Wrong language"<<endl;
    }
}*/
//Problem 18
/*int main() {
    int x, y, r;
    cin >> x >> y;
    r=sqrt(x*x+y*y);
    if (r<=10) {
        cout<<"Point ("<<x<<","<<y<<") is in circle"<<endl;
    }
    else {
        cout<<"Point ("<<x<<","<<y<<") is not in circle"<<endl;
    }
}*/
//Problem 19
/*int main() {
    int today, futureDay;
    string output;
    output="Today is ";
    cout<<"Enter today's day: ";
    cin>>today;
    cout<<"Enter the number of days elapsed since today: ";
    cin>>futureDay;
    switch (today) {
        case 0:output=output+"Sunday";break;
        case 1:output=output+"Monday";break;
        case 2:output=output+"Tuesday";break;
        case 3:output=output+"Wednesday";break;
        case 4:output=output+"Thursday";break;
        case 5:output=output+"Friday";break;
        case 6:output=output+"Saturday";break;
    }
    output=output+" and the future day is ";
    switch (today+futureDay%7) {
        case 0:output=output+"Sunday";break;
            case 1:output=output+"Monday";break;
            case 2:output=output+"Tuesday";break;
            case 3:output=output+"Wednesday";break;
            case 4:output=output+"Thursday";break;
            case 5:output=output+"Friday";break;
            case 6:output=output+"Saturday";break;

    }

    cout<<output;
}*/
//Problem NoNumber
/*int main() {
    double gpa;
    int gpaInt;

    cout << "Enter GPA: ";
    cin >> gpa;
    gpaInt=gpa*10;
    cout<<gpaInt<<endl;
    switch (gpaInt) {
        case 40 ... 45:cout<<"You got 80% scholarship"<<endl;break;
        case 35 ... 39:cout<<"You got 60% scholarship"<<endl;break;
        case 30 ... 34:cout<<"You got 50% scholarship"<<endl;break;
        default:cout<<"You got no scholarship"<<endl;break;
    }
}*/
//Problem 20 using if/else
/*int main() {
    int w;
    cin >> w;
    if (w<=0) {
        cout<<"Invalid input"<<endl;
        return 0;
    }
    if (0<w && w<=1) {
        cout<<"Price is 3500 sums"<<endl;
        return 0;
    }
    if (1<w && w<=3) {
        cout<<"Price is 5500 sums"<<endl;
        return 0;
    }
    if (3<w && w<=10) {
        cout<<"Price is 8500 sums"<<endl;
        return 0;
    }
    if (10<w && w<=20) {
        cout<<"Price is 10500 sums"<<endl;
        return 0;
    }
    else {
        cout<<"Too heavy"<<endl;
    }
}*/
//Problem 20 using switch
/*int main() {
    int w;
    cin >> w;
    switch (w) {
        case 0 ... 1:cout<<"Price is 3500"<<endl;break;
        case 2 ... 3:cout<<"Price is 5500"<<endl;break;
        case 4 ... 10:cout<<"Price is 8500"<<endl;break;
        case 11 ... 20:cout<<"Price is 10500"<<endl;break;
        case 21 ... 1000:cout<<"Too heavy"<<endl;break;
        default:cout<<"Invalid input"<<endl;break;
    }
}*/
//Problem 21
/*int main() {
    int mNum;
    cin >> mNum;
    switch (mNum) {
        case 1:cout<<"In January there is: "<<endl<<"-Day of military, 14 January"<<endl;break;
        case 3:cout<<"In march there is: \n-International Women's day, 8 March\n-Navruz, 21 March"<<endl;break;
        case 5:cout<<"In May there is: \n-Memorial day, 9 May\n";break;
        case 9:cout<<"In September there is: \n-Day of Independence, 1 September\n";break;
        case 10:cout<<"In October there is: \n-Teacher's day, 2 October\n";break;
        case 12:cout<<"In December there is: \n-Constitution day, 8 December\n-New year, 31 December";break;
        default:cout<<"In February, April, June, July, August, November there is no holiday. There are Ramadan Hayit and Kurban hayit but their dates change\n";break;
    }
}*/