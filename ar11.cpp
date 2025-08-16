#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter Size:\n";
	cin>>n;

	vector<int> ar(n);
	
	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>ar[i];
	}

	int curr=ar[0];
	int max_sf=ar[0];

	for(i=1;i<n;i++){
		if(ar[i]>curr+ar[i]){
		curr=ar[i];
		}
		else{
		curr=curr+ar[i];
		}

		if(curr>max_sf){
			max_sf=curr;
		}
	
	}

	cout<<"Maximum Sum of Sub Array :"<<max_sf<<endl;
}



