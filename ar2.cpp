#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter size :";
	cin>>n;

	vector<int> arr(n);
	 for(i=0;i<n;i++){
		 cout<<"Enter element "<<i+1<<": ";
		 cin>>arr[i];
	 }
	
	 int first,second;

	 if(arr[0]>arr[1]){
		 first = arr[0];
		 second = arr[1];
	 }
	 else{
		 first = arr[1];
		 second = arr[0];
	 }

	 for(i=2;i<n;i++){
		 if(arr[i]>first){
			 //first=arr[i];
			 second=first;
			 first=arr[i];
		 }
		 else if(arr[i]>second && arr[i]!=first){
			 second=arr[i];
		 }

	 }
	 cout<<"Second Largest Element:"<<second;
}

