#include<iostream>
using namespace std;

int mincoins(int coins[], int n, int amount)
{
    int dp[20001];

    for(int i=0;i<=amount;i++)
        {
            dp[i]=100000;
        }
    dp[0]=0;

    for(int i=0;i<n;i++)
    {
        for(int j=coins[i];j<=amount;j++)
        {
            if(dp[j-coins[i]]+1 < dp[j])
                {
                    dp[j]=dp[j-coins[i]]+1;
                }
        }
    }

    if(dp[amount]==100000)
        {
            return -1;
        }
    return dp[amount];
}

int main()
{
    int n,amount,C;

    cout<<"Enter number of coins: ";
    cin>>n;

    int coins[20];

    cout<<"Enter coins:\n";
    for(int i=0;i<n;i++)
        {
            cin>>coins[i];
        }

    cout<<"Enter amount: ";
    cin>>amount;

    cout<<"Enter mandatory coin: ";
    cin>>C;

    amount -= C;

    int ans=mincoins(coins,n,amount);

    if(ans==-1)
        {
            cout<<"-1";
        }
    else
        {
            cout<<"Minimum coins = "<<ans+1;
        }
    return 0;
}
