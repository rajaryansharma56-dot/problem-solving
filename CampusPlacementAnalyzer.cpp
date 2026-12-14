
#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

double findHighest(vector<double> packages){
    double highest=packages[0];

    for(int i=1; i<packages.size(); i++){
        if(packages[i]>highest){
            highest=packages[i];
        }
    }

    return highest;
}

double findLowest(vector<double> packages){
    double lowest=packages[0];

    for(int i=1; i<packages.size(); i++){
        if(packages[i]<lowest){
            lowest=packages[i];
        }
    }

    return lowest;
}

double findAverage(vector<double> packages){
    double sum=0;

    for(int i=0; i<packages.size(); i++){
        sum+=packages[i];
    }

    return sum/packages.size();
}

int countAboveThreshold(vector<double> packages,double threshold){
    int count=0;

    for(int i=0; i<packages.size(); i++){
        if(packages[i]>=threshold){
            count++;
        }
    }

    return count;
}

int searchStudent(vector<string> names,string target){

    for(int i=0; i<names.size(); i++){
        if(names[i]==target){
            return i;
        }
    }

    return -1;
}

int main(){

    cout<<"========== CAMPUS PLACEMENT ANALYZER =========="<<endl;

    int n;

    cout<<"Enter total number of students: ";
    cin>>n;

    if(n<=0){
        cout<<"Invalid number of students!"<<endl;
        return 0;
    }

    vector<string> names(n);
    vector<double> packages(n);

    for(int i=0; i<n; i++){

        cout<<"\nEnter student name: ";
        cin>>names[i];

        cout<<"Enter placement package (LPA): ";
        cin>>packages[i];
    }

    cout<<"\n========== PLACEMENT REPORT =========="<<endl;

    cout<<"Highest Package: "<<findHighest(packages)<<" LPA"<<endl;

    cout<<"Lowest Package: "<<findLowest(packages)<<" LPA"<<endl;

    cout<<"Average Package: "<<findAverage(packages)<<" LPA"<<endl;

    double threshold;

    cout<<"\nEnter package threshold: ";
    cin>>threshold;

    cout<<"Students above threshold: "
        <<countAboveThreshold(packages,threshold)<<endl;

    string target;

    cout<<"\nEnter student name to search: ";
    cin>>target;

    int result=searchStudent(names,target);

    if(result!=-1){
        cout<<"Student Found!"<<endl;
        cout<<"Name: "<<names[result]<<endl;
        cout<<"Package: "<<packages[result]<<" LPA"<<endl;
    }
    else{
        cout<<"Student not found!"<<endl;
    }

    return 0;
}
