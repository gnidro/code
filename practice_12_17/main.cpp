#include <iostream>
using namespace std;
int main()
{
    char a[101];
    cin>>a;
    void MyStrlen(char *pa);
    MyStrlen(a);
    return 0;
}


void MyStrlen(char *pa)
{
	int sum = 0;
	while(*pa!=0)
	{
		sum++;
		pa++;
	}
	cout<<sum;
}



#include<iostream>
using namespace std;
struct student
{
     string name,num,score[3];
	
};


int main()
{
    const int n=5;
    student stu[n];
    void input(student [],int );
    void print(student [],int );
    input(stu,n);
    print(stu,n);
    return 0;
}

void input(student stu[],int n)
{
	int i = 0;
	for(i=0;i<n;i++)
	{
		cin>>stu[i].num>>stu[i].name>>stu[i].score[0]>>stu[i].score[1]>>stu[i].score[2];
	}
}

void print(student stu[],int n)
{
	int i = 0;
	for(i= 0;i<n;i++)
	{
		cout<<stu[i].num<<" "<<stu[i].name<<" "<<stu[i].score[0]<<" "<<stu[i].score[1]<<" "<<stu[i].score[2];
	    puts("");
	}
}



#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	int sum = 0,num = 0;
	double ave = 0;
	sum = a+b+c;
	num = a*b*c;
	ave = sum/3.0;
	cout<<sum<<" "<<num<<" ";
	printf("%.2lf",ave);
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int m =0,n =0;
	cin>>m>>n;
	int arr[50][50];
	int i =0,j =0;
	for(i = 0;i<m;i++)
	{
		for(j =0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<m;j++)
		{
			cout<<arr[j][i]<<" ";
		}
		puts("");
	}
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int i = 0,sum = 0;
	for(i = 1;i<=n;i++)
	{
		sum+=i;
	}
	cout<<sum;
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int i = 0;
	double sum =0;
	for(i = 1;i<=n;i++)
	{
		sum+=1.0/i;
	}
	printf("%.6lf",sum);
	
	return 0;
}




#include<iostream>
using namespace std;
long long arr[50];
int main()
{
	arr[0] =1;
	int m = 0,n = 0;
	cin>>n>>m;
	int i =0,j =0;
	for(i = 1;i<=n;i++)
	{
		for(j = 1;j<=m&&j<=i;j++)
		{
			arr[i] += arr[i-j];
		}
	}
	
	cout<<arr[n];
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	
	int n = 0,m = 0;
	while(cin>>n>>m&&m!=0&&n!=0)
	{
		int arr[55];
		int i =0 ;
		for(i = 0;i<n;i++)
		{
			arr[i] = 1;
		}
		int left =n,num = 0;
		i = 0;
		while(left!=1)
		{
			if(arr[i]==1)
			{
				num++;
				if(num==m)
				{
					left--;
					num = 0;
					arr[i] = 0;
				}
			}
			i = (i+1)%n;
		}
		for(i = 0;i<n;i++)
		{
			if(arr[i]==1)
			{
				cout<<i+1<<endl;
			}
		}
	}
	
	
	
	return 0;
}






#include<iostream>
using namespace std;
int main()
{
	int n =0,m = 0;
	while(cin>>n>>m&&n!=0&&m!=0)
	{
		int arr[51];
		int i = 0;
		for(i = 0;i<n;i++)
		{
			arr[i] = 1;
		}
		
		int left  = n,num = 0;
		i = 0;
		while(left!=1)
		{
			if(arr[i]==1)
			{
				num++;
				if(num==m)
				{
					left--;
					num = 0;
					arr[i] = 0;
				}
			}
			i = (i+1)%n;
		}
		for(i = 0;i<n;i++)
		{
			if(arr[i] == 1)
			{
				cout<<i+1<<endl;
			}
		}
	}
	
	
	return 0;
}





#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int arr[55][55];
	int i = 0,j = 0;
	int arr0[3][3] = {{0,1,2},{2,2,0},{0,1,2}};
	for(i = 0;i<n;i++)
	{
		for(j = 0;j<n;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	int x = 0,y = 0;
	for(i = 0;i<n-2;i++)
	{
		for(j = 0;j<n-2;j++)
		{
			int sum = 0;
			for(x = 0;x<3;x++)
			{
				for(y = 0;y<3;y++)
				{
					sum+=arr[i+x][j+y]*arr0[x][y];
				}
			}
			cout<<sum<<" ";
		}
		puts("");
	}
	
	return 0;
}




#include <stdio.h>

int main() {
    int n,sum;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
//----------------------分界线------------------------------------------    
        sum = 0;
		for(int j=1;j<=i/2;j++){
            if(i%j==0){
                sum+=j;
            }
        }
        if(sum==i){
            printf("%d its factors are ",i);
            for(int k=1;k<=i/2;k++){
                if(i%k==0){
                    printf("%d ",k);
                }
            }
//----------------------分界线------------------------------------------           
            printf("\n");
        }
            
    }
    return 0; 
}





#include<iostream>
using namespace std;
int main()
{
	int n =0,sum = 0;
	cin>>n;
	while(n)
	{
		sum+=n/5;
		n = n/5;
	}
	
	cout<<sum;
	return 0;
	
}




#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	if((a+b>c)&&(a+c>b)&&(b+c>a))
	{
		int m = 0;
		m = (a+b+c)/2;
		double s = 0;
		s = sqrt(s*(s-a)*(s-b)*(s-c));
		cout<<s;
	}
	else
	{
		cout<<"wrong";
	}
	
	return 0;
}





#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int a = 0;
	cin>>a;
	double x1 = a/2,x2 = (x1+a/x1)/2;
	while(abs(x1-x2)>=0.00001)
	{
		x1  = x2;
		x2 = (x1+a/x1)/2;
	}
	
	cout<<x2;
	
	
	return 0;
}


