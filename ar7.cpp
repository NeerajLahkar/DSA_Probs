#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

int main(){

	int n,i=0,pos=0;

	cout<<"Enter Size :";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter Element :"<<i+1<<":";
		cin>>arr[i];
	}

	for(i=0;i<n;i++){
		if(arr[i]!=0){
			swap(arr[i],arr[pos++]);
		}
	}

	cout<<"Updated Array:\n";
	for(i=0;i<n;i++){
		cout<<arr[i]<<":";
	}
	cout<<endl;
}


