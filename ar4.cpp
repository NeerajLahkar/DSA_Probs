#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter Size\n";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>arr[i];
	}
	bool sorted = true;

	for(i=1;i<n;i++){
		if(arr[i]<arr[i-1]){ sorted = false;}
	}

	cout<<(sorted?"Sorted":"Unsorted");
}


