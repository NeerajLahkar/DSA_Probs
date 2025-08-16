#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,i=0;

	cout<<"Enter Size\n";
	cin>>n;
	
	vector<int> h(n);

	for(i=0;i<n;i++){
		cout<<"Enter element "<<i+1<<":";
		cin>>h[i];
	}

	vector<int> left(n),right(n);

	left[0]=h[0];

	for(i=1;i<n;i++){

		if(left[i-1]>h[i]){
			left[i]=left[i-1];
		}
		else{
			left[i]=h[i];
		}
	}

	right[n-1] = h[n-1];

for (i = n - 2; i >= 0; i--) {
    if (right[i + 1] > h[i]) {
        right[i] = right[i + 1];
    } else {
        right[i] = h[i];
    }
}

int water = 0;
for (i = 0; i < n; i++) {
    if (left[i] < right[i]) {
        water += left[i] - h[i];
    } else {
        water += right[i] - h[i];
    }
}

cout << "Total water: " << water << endl;
}

