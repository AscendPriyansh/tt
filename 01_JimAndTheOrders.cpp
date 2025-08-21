#include<bits/stdc++.h>
using namespace std;

void orders(vector<vector<int>> v) {
    map<int, vector<int>> mpp;
    for(int i=0; i<v.size(); i++) {
        int total=v[i][0]+v[i][1];
        mpp[total].push_back(i+1);
    }
    
    for(auto i : mpp) {
        for(auto j : i.second) {
            cout<<j<<" ";
        }
    }
}

int main() {
    int customer;
    cin>>customer;
    vector<vector<int>> v(customer, vector<int>(2));
    
    for(int i=0; i<customer; i++) {
        for(int j=0; j<2; j++) {
            cin>>v[i][j];
        }
    }
    
    orders(v);
    
    return 0;
}