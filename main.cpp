#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
//Problem 6
/*int main() {
    char arrCh[]={'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    int arrNum[]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
    char entered;
    cin>>entered;
    while(entered != '0') {
        for (int i=0;i<sizeof(arrCh);i++) {
            if (arrCh[i] == entered) {
                arrNum[i]++;
            }
        }
        cin>>entered;
    }
    for (int i=0;i<sizeof(arrCh);i++) {
        if(arrCh[i]!=0){
            cout<<arrCh[i]<<": "<<arrNum[i]<<endl;}
    }
    return 0;
}*/
//Problem 7
/*    int main() {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        bool flag = false;
        for (int i = 0; i < n; i++) {
            int temp=0;
            for (int j = 0; j < n-1; j++) {
                if (arr[j]>arr[j+1]) {
                    flag = true;
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;

                }
            }
            if (flag == false) {
                break;
            }
        }
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
    }*/
//Problem 8
/*    int main() {
        int arr[6]={1, 2, 3, 4, 5, 6};
        int arrO[6]={0,0,0,0,0,0};
        for (int i=0;i<10000;i++) {
            int num=rand()%7;
            switch (num) {
                case 1:
                    arrO[0]++;
                    break;
                case 2:
                    arrO[1]++;
                    break;
                case 3:
                    arrO[2]++;
                    break;
                case 4:
                    arrO[3]++;
                    break;
                case 5:
                    arrO[4]++;
                    break;
                case 6:
                    arrO[5]++;
                    break;
            }
        }
        for (int i=0;i<6;i++) {
            cout<<arr[i]<<": "<<arrO[i]<<endl;
        }
    }*/
//Problem 9
/*    void reverseArray(int arr[], int start, int end){
        for (int i = start; i < end/2; i++) {
            int temp = arr[i];
            arr[i] = arr[end - i];
            arr[end - i] = temp;
        }

    }*/
//Problem 10
    int main() {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++) {
            if (arr[i] > arr[i + 1]) {
                cout << "NO" << endl;
                return 0;
            }

        }
        cout << "YES" << endl;
        return 0;
    }
