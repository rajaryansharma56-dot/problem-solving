#include<iostream>
#include<vector>

using namespace std;

int findHighest(vector<int>arr){
    int max=arr[0];

    for(int i=1; i<arr.size(); i++){

        if(arr[i]>max){
            max=arr[i];
        }
    }

    return max;
}

int findLowest(vector<int>arr){

    int lowest=arr[0];

    for(int i=1; i<arr.size(); i++){

        if(arr[i]<lowest){
            lowest=arr[i];
        }
    }

    return lowest;
}

int main(){

    int n;
    cout<<"enter no of students:"<<endl;
    cin>>n;

    vector<int>arr(n);

    cout<<"enter student marks:"<<endl;
    
    for(int i=0; i<n; i++){

        cin>>arr[i];
    }

    cout<<"Student marks:"<<endl;

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    
    cout<<endl;

    int result1 = findHighest(arr);

    cout<<"Highest marks: "<<result1<<endl;

    
   int result2=findLowest(arr);

   cout<<"Lowest marks: "<<result2<<endl;

    return 0;
    
}
