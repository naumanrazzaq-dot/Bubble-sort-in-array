
#include <iostream>
using namespace std;
int main() {
 int arr[4]={1,9,2,3};
 int temp=0;
 for(int i=0;i<4;i++){
     if(arr[i]>arr[i+1]){
         temp=arr[i];
         arr[i]=arr[i+1];
         arr[i+1]=temp;
     }
 }

 for(int j=0;j<4;j++){
     if(arr[j]>arr[j+1]){
       temp=arr[j];
         arr[j]=arr[j+1];
         arr[j+1]=temp;
 }
 }
 for(int k=0;k<4;k++){
     cout<<arr[k];
 }
    return 0;
}
