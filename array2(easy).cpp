#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>arr = {1,2,4,7,7,5};
    int n = arr.size();

    //sorting the entire array!!
   for(int i = n-1 ;i>=1;i--){
    for(int j=0; j<=i-1;j++){
        if (arr[j]>arr[j+1])
        {
            //Swap(arr[j],arr[j+1]);
            // or for swap
            int temp= arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
        
    }
   }
   //printing the sorted array
   for(int num : arr){
    cout<<num<<" ";
   }
   int largest = arr[n-1];
   int s_largest = -1 ; //if all element are non negative then we can assume -1.otherwise, assume int_min


   //to find second largest element 
   for(int i = n-2 ; i >=0 ;i--){
    if (arr[i]!=largest){
    s_largest = arr[i];
    break;}
   }
   cout<<"second largest----> " <<s_largest<<endl;

   
   return 0;
}
