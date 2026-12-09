#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    int X = 0;
    while (n--)
    {
        string s;
        cin >> s;
        int a = 0,b = 0,c = 0;
        for (int i = 0; i < s.size(); i++){
            if (s[i] == 'X'){
                a = i;
            }
            else if(s[i] == '+'){
                b++;
            }
            else{
                c++;
            }
        }
        if(a == 0){
            if(b > c){
                X++;
            }
            else{
                X--;
            }
        }
        else{
            if(b > c){
                ++X;
            }
            else{
                --X;
            }
        }

        
    }
    cout << X << "\n";
}