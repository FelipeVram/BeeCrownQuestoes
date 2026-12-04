#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        vector <int> vetor(3); 
        for (int i = 0; i < 3; i++)
        {
            cin>>vetor[i];
        }
        sort(vetor.begin(), vetor.end());
        int todos= vetor[0]+vetor[1]+vetor[2];

        if(vetor[0]!=vetor[2]){
            if (vetor[0]+1==vetor[2]-1 && vetor[0]+1==vetor[1] && vetor[1]==vetor[2]-1 && todos%3==0) {
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}