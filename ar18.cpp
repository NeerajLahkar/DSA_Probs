#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0,j=0;

	cout<<"Enter Size :";
	cin>>n;

	vector<int> ar(n);
	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>ar[i];
	}

	int ans=ar[0],prod;
	int start,end;

	for(i=0;i<n;i++){
		prod=1;
		for(j=i;j<n;j++){
			prod*=ar[j];

			if(prod>ans){
				ans=prod;
				start=i;
				end=j;
			}
		}
	}

	cout<<"Largest subArray Product :"<<ans<<endl;
	cout<<"SubArray:\n";
	for(int k=start;k<=end;k++){
		cout<<ar[k]<<"|";
	}
	cout<<endl;
}


