#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d,ans,h,m;
    cin>>a>>b>>c>>d;
    ans=((b*60)+d)-((a*60)+c);
    if(ans<=0)
    ans += 24*60;
    cout<<"O JOGO DUROU "<<ans/60<<" HORA(S) E "<<ans%60<<" MINUTO(S)"<<endl;
  
}
