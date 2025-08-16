#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,i=0;

	cout<<"Enter Size :";
	cin>>n;

	vector<int> arr(n-1);
	for(i=0;i<n-1;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>arr[i];
	}

	int sum_ele=n*(n+1)/2;

	int sum_arr=0;

	for(i=0;i<n-1;i++){
		sum_arr= sum_arr + arr[i];
	}

	int ans = sum_ele - sum_arr;

	cout<<"Missing Element: "<<ans<<endl;
}



