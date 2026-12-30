#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin>>T;
	while(T--){
	    int N,X;
	    cin>>N>>X;
	    int arr[N];
	    int sum=0;
	    for(int i=0;i<N;i++){
	        cin>>arr[i];
	        sum+=arr[i];
	    }
	    X-=sum;
	    int count=0;
	    for(auto x : arr){
	        if(X==x)count++;
	        if(count>1){
	            cout<<"NO\n";
	            break;
	        }
	    }
	    if(count==1){
	        cout<<"YES\n";
	    }
	}
}
