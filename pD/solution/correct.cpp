#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
	ios::sync_with_stdio(0), cin.tie(0);
    string s;
    for(int i=0;i<5;i++){
        cin>>s;
        if(int(s.size())==2){
            if(s[0]!=s[1]){
                cout<<"noooooQAQ"<<'\n';
                return 0;
            }
            
        }
        else{
            sort(s.begin(),s.end());
            if(!((s[0]+1==s[1]&&s[1]+1==s[2])||(s[0]==s[1]&&s[1]==s[2]))){
                cout<<"noooooQAQ"<<'\n';
                return 0;
            }
                
        }
    }
    cout<<"I am winner!!!"<<'\n';
    
    
    return 0;
}
