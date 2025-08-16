#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter Size\n";
	cin>>n;

	vector<int> ar(n);
	vector<int> pre(n);

	for(i=0;i<n;i++){
		cout<<"Element "<<i+1<<":";
		cin>>ar[i];
	}

	pre[0]=ar[0];

	for(i=1;i<n;i++){
		pre[i]=pre[i-1]+ar[i];
	}

	for(i=0;i<n;i++){
		cout<<pre[i]<<"|"<<endl;
	}
}
