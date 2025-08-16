#include<bits/stdc++.h>
using namespace std;

int main(){

	int n,i=0;

	cout<<"Enter size\n";
	cin>>n;

	vector<int> ar(n);
	for(i=0;i<n;i++){
		cout<<"Enter element ar"<<i+1<<":";
		cin>>ar[i];
	}

	vector<int> br(n);
	for(i=0;i<n;i++){
		cout<<"Enter element br"<<i+1<<":";
		cin>>br[i];
	}

	for(i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(ar[i]==br[j]){
				cout<<"Ans:"<<ar[i]<<endl;
				break;
			}
		}
	}
}

