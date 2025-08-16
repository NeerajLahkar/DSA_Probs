#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;
	cout<<"Enter Size:";
	cin>>n;

	vector<int> ar(n);

	for(i=0;i<n;i++){
		cout<<"Enter Element "<<i+1<<":"<<endl;
		cin>>ar[i];
	}

	for(i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(ar[j]>ar[j+1]){
				int temp=ar[j];
				ar[j]=ar[j+1];
				ar[j+1]=temp;
				cout<<"Loop1 Done\n";
			}
		}
	}

	for(i=0;i<n-2;i++){
		int l=i+1,r=n-1;
		int sum=0;
		while(l<r){
			sum=ar[i]+ar[l]+ar[r];
			if(sum==0){
				cout<<"Triplet Found\n";
				break;
			}
			else if(sum<0){
				l++;
			}
			else{
				r--;
			}
		}
	}
	cout<<"No Triplet"<<endl;
}
