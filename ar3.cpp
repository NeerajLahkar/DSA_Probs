#include<bits/stdc++.h>
//#include<algorithm>
using namespace std;

int main(){
	int n,i=0;
	cout<<"Enter Size:\n";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>arr[i];
	}

	int left=0,right=n-1;

	while(left<right){
		swap(arr[left],arr[right]);
		left++;
		right--;
	}

	for(i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
}

