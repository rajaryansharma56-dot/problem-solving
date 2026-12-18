#include<iostream>
#include<vector>

using namespace std;

int binary_search(vector<int>arr,int target){
    int st=0;
    int end=arr.size()-1;

    while(st<=end){
        int mid=st+(end-st)/2;

        if(target>arr[mid]){
            st=mid+1;
        }
        else if(target<arr[mid]){
            end=mid-1;
        }
        else{
            return mid;
        }
    }

    return -1;
}

int findhighest(vector<int>arr){
    int max=arr[0];

    for(int i=1; i<arr.size(); i++){

        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}

int findlowest(vector<int>arr){
    int low=arr[0];

    for(int i=1; i<arr.size(); i++){

        if(arr[i]<low){
            low=arr[i];
        }
    }
    return low;
}

int second_highest(vector<int>arr){
    int highest=arr[0];
    int lowest=-1;

    if(arr[i]>highest){
        lowest=highest;
        highest=arr[i];
    }
    else if(arr[i]>lowest && arr[i]!=highest){
        lowest=arr[i];
    }

    return second_highest;
}

int main(){
    int n;
    cout<<"enter size of array; "<<endl;
    cin>>n; 

    vector<int>arr(n);

    cout<<"enter the elements in the array: "<<endl;

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }


    cout<<"elements in sorted array: "<<endl;

    for(int i=0; i<n; i++){
        cin>>arr[i]<<" ";
    }

    int target;
    cout<<"enter target element in the array: "<<endl;
    cin>>target;

    int result1=binary_search(arr,target);
    int result2=findhighest(arr);
    int result3=findlowest(arr);
    int result4=second_highest(arr);


    if(result1!=-1){
        cout<<"the searched element in the array: "<<result1<<endl;
    }
    else{
        cout<<"element not found in the array: try other target varaible"
    }

    cout<<"highest element in the array: "<<result2<<endl;
    cout<<"lowest element in the array: "<<result3<<endl;
    cout<<"second highest element in the array: "<<result4<<endl;

    return 0;

    int main(){
        // brute force approach;

        int a=10;
        
        int *ptr=&a;
    }

    
}
