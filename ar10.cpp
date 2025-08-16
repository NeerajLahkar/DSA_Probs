#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter size:";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>arr[i];
	}

	int candidate=arr[0];
	int count=1;

	for(i=0;i<n;i++){
		if(arr[i]==candidate){
			count++;
		}
		else{
			count--;

			if(count==0){
				candidate=arr[i];
				count=1;
			}
		}
	}

	count = 0;
	for(i=0;i<n;i++){
		if(arr[i]==candidate){
			count++;
		}
	}

	if(count>n/2){ cout<<"Majority Exists\n";}
	else{ cout<<"Majority doesn't Exist\n";}
}
