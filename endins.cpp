//insertion at middle

#include <iostream>
using namespace std;

int main() {
    int arr[4] = {1,2,3,4};
    int n=4;
    int pos;
    int val;
    cout<<"val:";
    cin>>val;
   cout<<"pos:";
    cin>>pos;
    
    for(int i=n; i>pos; i--){
        arr[i]=arr[i-1];
    }
    arr[pos]=val;
    n++;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}