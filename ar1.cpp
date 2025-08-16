#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,i=0;
	cout<<"Enter Size\n";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}

	int max=arr[0];

	for(i=0;i<n;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	cout<<"Max Element:\n"<<max;
}

