#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int tamanho;
        cin>>tamanho;
        char s[tamanho];
        int mudancas=0;
        for (int i = 0; i < tamanho; i++)
        {
            cin>>s[i];
        }

        if(s[0]=='B'){
            mudancas++;
        }

        for (int i = 0; i < tamanho-1; i++)
        {
            if(s[i]==s[i+1]){
                mudancas++;
            }
        }
        cout<<mudancas<<endl;
        
    }
    
}