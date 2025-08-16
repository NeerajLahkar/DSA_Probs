#include<bits/stdc++.h>
using namespace std;

int kadane(vector<int> &arr,int n,int &startidx, int &endidx){
	int max_sf = arr[0];
	int curr = arr[0];
	int s=0;
	startidx=0;
	endidx=0;

	for(int i=1;i<n;i++){
		if(curr+arr[i]<arr[i]){
			curr=arr[i];
			s=i;
		}
		else{
			curr=curr+arr[i];
		}

		if(curr>max_sf){
			max_sf=curr;
			startidx=s;
			endidx=i;
		}
	}
	return max_sf;
}

int main(){
	int n,i=0;

	cout<<"Enter size:";
	cin>>n;

	vector<int> arr(n);

	for(i=0;i<n;i++){
		cout<<"Enter Element "<<i+1<<":"<<endl;
		cin>>arr[i];
	}


	int start1,end1;
	int max_norm=kadane(arr,n,start1,end1);

	int total=0;
	for(i=0;i<n;i++){
		total=total+arr[i];
	}

	vector<int> inverted(n);

	for(i=0;i<n;i++){
		inverted[i]=-arr[i];
	}

	int start2,end2;
	int max_inv=kadane(inverted,n,start2,end2);

	int max_wrap=total+max_inv;

	int result;

	if(max_wrap>max_norm){
		result=max_wrap;
	}
	else{
		result=max_norm;
	}
	cout<<"Maximum Sum Of Circular Sub Array:"<<result<<endl;
}




















