#include <iostream>
#include<vector>
#include <stack>
#include<cmath>
#include<algorithm>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>robots(n);
        for(int i=0;i<n;i++)cin>>robots[i];

        stack<int>st;
        for(int r:robots){
            bool alive=true;
            while(!st.empty() && (r<0 && st.top()>0)) {
                if(abs(st.top())<abs(r)){
                    st.pop();
                    continue;
                }
                else if(abs(st.top())==abs(r)){
                st.pop();
                }
                alive=false;
                break;
            }
            if(alive)st.push(r);
        }
        if(st.empty()){
        cout<<"\n";
    }
    else{
        vector<int> result;
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
            
        }
        reverse(result.begin(),result.end());
        for(int i=0;i<result.size();i++){
            cout<<result[i]<<" ";
        }
        cout<<"\n";
    }

    
    }
    return 0;
}