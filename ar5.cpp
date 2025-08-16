#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter size\n";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter Element "<<i+1<<":";
		cin>>arr[i];
	}

	int maxV=arr[0];

	for(i=0;i<n;i++){
		if(arr[i]>maxV){
			maxV=arr[i];
		}
	}

	int freq[maxV+1];

	for(i=0;i<=maxV;i++){
		freq[i]=0;
	}

	for(i=0;i<n;i++){
		freq[arr[i]]++;
	}

	for(i=0;i<=maxV;i++){

		if(freq[i]>0){
			cout<<i<<" occurs "<<freq[i]<<" times"<<endl;
		}
	}
}

