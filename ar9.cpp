#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0,j=0,target=10;
	cout<<"Enter size:";
	cin>>n;

	vector<int> arr(n);
	vector<int> used(n);

	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>arr[i];
	}

	for(i=0;i<n;i++){
		if(used[i]){continue;}
		for(j=i;j<n;j++){
			if(!used[j] && target == (arr[i]+arr[j])){
				cout<<"("<<arr[i]<<","<<arr[j]<<") is the reqd. pair"<<endl;
				used[i]=used[j]=1;
				break;
			}

	}
}
}
