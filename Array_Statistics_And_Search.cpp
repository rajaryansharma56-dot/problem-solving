
#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int findlowest(vector<int>arr){
    int lowest=arr[0];

    for(int i=1; i<arr.size(); i++){
        if(arr[i]<lowest){
            lowest=arr[i];
        }
    }
    return lowest;
}

int findhighest(vector<int>arr){
    int highest=arr[0];

    for(int i=1; i<arr.size(); i++){
        if(arr[i]>highest){
            highest=arr[i];
        }
    }
    return highest;
}

int findsecondlowest(vector<int>arr){
    int lowest=arr[0];

    for(int i=1; i<arr.size(); i++){
        if(arr[i]>lowest){
            return arr[i];
        }
    }

    return -1;
}

int findsecondhighest(vector<int>arr){
    int highest=arr[0];
    int secondhighest=-1;

    for(int i=1; i<arr.size(); i++){

        if(arr[i]>highest){
            secondhighest=highest;
            highest=arr[i];
        }

        else if(arr[i]<highest){
            if(secondhighest==-1 || arr[i]>secondhighest){
                secondhighest=arr[i];
            }
        }
    }

    return secondhighest;
}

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

int main(){

    cout<<"======= DEVELOPER TASK & BUG TRACKER ======= "<<endl;

    cout<<"1.ADD NEW TASK: "<<endl;
    cout<<"2.DISPLAY ALL TASKS: "<<endl;
    cout<<"3.SEARCH TASK: "<<endl;
    cout<<"4.UPDATE TASK: "<<endl;
    cout<<"5.DELETE TASK: "<<endl;
    cout<<"6.SORT TASKS: "<<endl;
    cout<<"7.FILTER TASKS: "<<endl;
    cout<<"8.GENERATE REPORTS: "<<endl;
    cout<<"9.EXIT: "<<endl;

    int choice;
    cout<<"enter choice: "<<endl;
    cin>>choice;

    if(choice==1){
        cout<<"opening new task: "<<endl;

        string taskTitle;
        cout<<"enter task title: "<<endl;

        cin.ignore();
        getline(cin,taskTitle);

        cout<<"Task added successfully!"<<endl;
        cout<<"Task Title: "<<taskTitle<<endl;
    }

    else if(choice==2){
        cout<<"displaying all tasks: "<<endl;
    }

    else if(choice==3){
        cout<<"searching task: "<<endl;
    }

    else if(choice==4){
        cout<<"updating task: "<<endl;
    }

    else if(choice==5){
        cout<<"deleting task: "<<endl;
    }

    else if(choice==6){
        cout<<"sorting task: "<<endl;
    }

    else if(choice==7){
        cout<<"filtering tasks: "<<endl;
    }

    else if(choice==8){
        cout<<"generating reports: "<<endl;
    }

    else if(choice==9){
        cout<<"exiting program: "<<endl;
        return 0;
    }

    else{
        cout<<"invalid input: "<<endl;
        return 0;
    }

    int n;

    cout<<"enter size of array: "<<endl;
    cin>>n;

    if(n<=0){
        cout<<"Invalid array size!"<<endl;
        return 0;
    }

    int tar;

    cout<<"enter target element: "<<endl;
    cin>>tar;

    vector<int>arr(n);

    cout<<"enter array elements: "<<endl;

    for(int i=0; i<arr.size(); i++){
        cin>>arr[i];
    }

    sort(arr.begin(),arr.end());

    cout<<"sorted array: ";

    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl;

    int result=findlowest(arr);
    cout<<"lowest element: "<<result<<endl;

    int result4=findhighest(arr);
    cout<<"highest element: "<<result4<<endl;

    int result2=binary_search(arr,tar);

    if(result2!=-1){
        cout<<"target element found at index: "<<result2<<endl;
        cout<<"target element: "<<arr[result2]<<endl;
    }

    else{
        cout<<"sorry,target element is not found in the array: "<<endl;
    }

    int result3=findsecondlowest(arr);

    if(result3!=-1){
        cout<<"the second lowest element is: "<<result3<<endl;
    }
    else{
        cout<<"second lowest element does not exist!"<<endl;
    }

    int result5=findsecondhighest(arr);

    if(result5!=-1){
        cout<<"the second highest element is: "<<result5<<endl;
    }
    else{
        cout<<"second highest element does not exist!"<<endl;
    }

    return 0;
}
