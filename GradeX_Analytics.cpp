
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int binary_search(vector<int>arr,int tar){

    int st=0;
    int end=arr.size()-1;

    while(st<=end){

        int mid=st+(end-st)/2;

        if(tar>arr[mid]){
            st=mid+1;
        }

        else if(tar<arr[mid]){
            end=mid-1;
        }

        else{
            return mid;
        }
    }

    return -1;
}

int highest_marks(vector<int>arr){

    int highest_marks=arr[0];

    for(int i=0; i<arr.size(); i++){

        if(arr[i]>highest_marks){
            highest_marks=arr[i];
        }
    }

    return highest_marks;
}

int lowest_marks(vector<int>arr){

    int lowest_marks=arr[0];

    for(int i=0; i<arr.size(); i++){

        if(arr[i]<lowest_marks){
            lowest_marks=arr[i];
        }
    }

    return lowest_marks;
}

double calculateAverage(vector<int>arr){

    int sum=0;

    for(int i=0; i<arr.size(); i++){
        sum=sum+arr[i];
    }

    double average=(double)sum/arr.size();

    return average;
}

int main(){

    int n;

    cout<<"enter number of students: "<<endl;
    cin>>n;

    if(n<=0){
        cout<<"invalid input: "<<endl;
        return 0;
    }

    vector<int>arr(n);

    cout<<"enter student marks: "<<endl;

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"student marks: "<<endl;

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    int result1=highest_marks(arr);

    cout<<"Highest marks: "<<result1<<endl;

    int result2=lowest_marks(arr);

    cout<<"Lowest marks: "<<result2<<endl;

    double result3=calculateAverage(arr);

    cout<<"Average marks: "<<result3<<endl;

    sort(arr.begin(),arr.end());

    cout<<"Sorted marks: "<<endl;

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    int tar;

    cout<<"enter target element: "<<endl;
    cin>>tar;

    int result4=binary_search(arr,tar);

    if(result4!=-1){
        cout<<"target found at index: "<<result4<<endl;
    }

    else{
        cout<<"no target element found: "<<endl;
    }

    return 0;
}
