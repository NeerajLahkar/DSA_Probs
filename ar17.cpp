#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,target,i=0;

	cout<<"Enter Target:\n";
	cin>>target;

	cout<<"Enter Size:\n";
	cin>>n;

	vector<int> ar(n);

	for(i=0;i<n;i++){
		cout<<"Element "<<i+1<<":";
		cin>>ar[i];
	}

	int l=0,r=0,sum=0;
	int start=0,end=0;
	for(r=0;r<n;r++){
		sum+=ar[r];

		while(sum>target){
			sum=sum-ar[l++];
		}

		if(sum==target){
		start=l;
		end=r;
		//cout<<l<<""<<r<<endl;
		break;
		}

	}

	if(start!=-1){
		cout<<"Indices "<<start<<" And "<<end<<"\n";
		cout<<"SubArray\n";

		for(int k=start;k<=end;k++){
			cout<<ar[k]<<"|"<<endl;
		}
	}

}
