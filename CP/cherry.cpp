 //for (int i=1 ;i<=100 ;i++)
    //   cout << i << " ";

   // for (int i=100 ;i>=1 ;i--)
     //   cout << i << " ";

    // int x ;
    // cin >> x; 
    // for (int i=1 ; i<=x ;i++)
     //   cout << i << " ";

    // int x; 
     //cin >> x;
     //for (int i=x ;i>=1 ;i--)
     //cout << i << " ";


    //int x ,y ;
    //cin >> x >> y ;
   // for (int i=x ;i<=y ;i++)
     //   cout << i << " ";


   //int x ;
   //cin >> x;
  // for (int i=1 ;i<=x; i++)
   //if (i%2==0)
   //cout << i << " ";        

  // int a ,b ,c ;
   //cin >> a >> b >> c;
  // for (int i=a ;i<=b ;i++)
    // if (i%c==0)
    //cout << i << " ";

   // int x;
   // cin >> x;
   // for(int i=-x ;i<=+x ;i++)
    //if (i!=0)
     //   cout << i << " ";

#include <iostream>
using namespace std;

int main() 
{
  int x;
  cin>>x; 
  for(int i=1;i<=x;i=i+1)
      cout<<i*i<<"  ";
}

#include <iostream>
using namespace std;

int main() 
{
 int x;
 cin>>x;
 for(int i=1;i<=x;i++)
     if(x%i==0)
       cout<<i<<"   ";
}

#include <iostream>
using namespace std;

int main() 
{
  int x,y;
  cin>>x>>y;

  for(int i=1;i<=y;i=i+1)
      if(i*i > x)
        cout<<i*i<<"  ";
     
}


 int x;
    cin>>x;
    int z=0;
    int j;
    for( j=1;j<x;j++)
       { cout<<j<<"+";}
        cout<<j<<"=";
       
    for(int i=1;i<=x;i++)
        z=z+i;
        cout<<z;
       

   int x;
   cin>>x;
   int a=1;
   for(int i=1;i<=x;i++)
       a=a*i;
       cout<<x<<"!"<<"="<<a;
       

  int x,y;
  cin>>x>>y;
  int n=1;
  for(int i=1;i<=y;i++)
      n=n*x;
      cout<<x<<"^"<<y<<"="<<n;
