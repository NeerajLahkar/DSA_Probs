#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter Size\n";
	cin>>n;

	vector<int> ar(n);

	for(i=0;i<n;i++){
		cout<<"Enter Element "<<i+1<<":";
		cin>>ar[i];
	}

	int low=0,mid=0,high=n-1;

	while(mid<=high){

		if(ar[mid]== 0){
			swap(ar[low++],ar[mid++]);
		}
		else if(ar[mid]==1){
			mid++;
		}
		else{
			swap(ar[mid],ar[high--]);
		}
	}

	for(i=0;i<n;i++){
		cout<<ar[i]<<"|"<<endl;
	}
}

