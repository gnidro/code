#include<iostream>
using namespace std;
int main()
{
    int a =0;
    cin>>a;
    double x1 = a/2.0,x2 = (x1+a/x1)/2;
    while(abs(x1-x2)>=0.00001)
    {
        x1 = x2;
        x2 = (x1+a/x1)/2;

    }

    cout<<x2;


    return 0;
}



#include<iostream>
using namespace std;
#include<cmath>
int main()
{
    double a =0,b =0,c = 0;
    cin>>a>>b>>c;
    double m = b*b-4*a*c;
    if(m>=0)
    {
        double x1 = (-b+sqrt(m))/(2*a),x2 = (-b-sqrt(m))/(2*a);
        if(x1<x2)
        {
            double tmp = x1;
            x1 = x2;
            x2 = tmp;

        }
        cout<<x1<<" "<<x2;
    }
    else
    {
        double s = -b/(2*a),n = abs(sqrt(-m)/(2*a));
        cout<<s<<'+'<<n<<'i'<<" "<<s<<'-'<<n<<'i';

    }


    return 0;
}



#include<iostream>
using namespace std;
#define SWAP(t, x, y) {t tmp = x;x = y;y = tmp;}
int main()
{
    short int i1, i2;
    double d1, d2;
    long l1, l2;
    cin >> i1 >> i2;
    SWAP(short int, i1, i2);
    cout << i1 << " " << i2 << endl;
    cin >> d1 >> d2;
    SWAP(double, d1, d2);
    cout << d1 << " " << d2 << endl;
    cin >> l1 >> l2;
    SWAP(long, l1, l2);
    cout << l1 << " " << l2 << endl;
    return 0;
}



#define SWAP(t, x, y){t tmp = x;x = y;y = tmp;}



#include <stdio.h>

#define PI 3.14159

#define AngleToRadian(degree, minute, second)  (degree*PI/180+minute/60*PI/180+second/3600*PI/180)

int main()
{
    double degree, minute, second;
    scanf("%lf %lf %lf", &degree, &minute, &second);
    printf("%f", AngleToRadian(degree, minute, second)); /* 参数宏会被替换为定义的表达式，算出结果后输出 */
    return 0;
}



#include<iostream>
using namespace std;
int main()
{
    int n = 0;
    int arr[60] = {0,1,2,3,4};
    while(cin>>n&&n!=0)
    {
        int i = 0;
        for(i = 5;i<=n;i++)
        {

            arr[i] = arr[i-1]+arr[i-3];
        }
        cout<<arr[n]<<endl;
    }


    return 0;
}



#include<iostream>
using namespace std;

void get(int n,int r)
{
    if(n<r)
    {

        cout<<n;
    }

    else
    {
        get(n/r,r);
        int d = n%r;
        if(d>9)
        {
            cout<<(char)('A'+d-10);

        }
        else
        {

            cout<<d;
        }

    }
}


int main()
{
    int n = 0,r = 0;
    while(cin>>n>>r)
    {
        if(n<0)
        {

            cout<<'-';
            n = -n;
        }
        get(n,r);
        puts("");
    }


    return 0;
}
