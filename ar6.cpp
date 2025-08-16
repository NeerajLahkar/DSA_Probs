#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,k,i=0;

	cout<<"Enter Size\n";
	cin>>n;

	vector<int> arr(n);
	
	for(i=0;i<n;i++){
		cout<<"Enter Element "<<i+1<<":";
		cin>>arr[i];
	}

	cout<<"Enter rotations:";
	cin>>k;

	vector<int> rotation(n);

	for(i=0;i<k;i++){
		rotation[i]=arr[n-k+i];
	}

	for(i=0;i<n-k;i++){
		rotation[k+i]=arr[i];
	}

	cout<<"Rotated Array\n";

	for(i=0;i<n;i++){
		cout<<rotation[i]<<":";
	}
	cout<<endl;
}


