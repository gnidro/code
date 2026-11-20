#include<iostream>
using namespace std;
int main()
{
	int M = 0,N = 0;
	cin>>M>>N;
	int arr[50][50];
	int i= 0,j = 0;
	for(i = 0;i<M;i++)
	{
		int j =0;
		for(j = 0;j<N;j++)
		{
			cin>>arr[i][j];
		}
	}
	
	for(i = 0;i<N;i++)
	{
		int j = 0;
		for(j = 0;j<M;j++)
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
	int N = 0;
	cin>>N;
	int i = 0;
	for(i = 2;i<=N;i++)
	{
		int j = 0,num = 0;
		for(j = 1;j<=i/2;j++)
		{
			if(i%j==0)
			{
			    num+=j;
			}
		}
		
		if(num==i)
		{
			printf("%d its factors are ",i);
			
			for(j = 1;j<=i/2;j++)
			{
				if(i%j==0)
				{
					cout<<j<<" ";
				}
			}
			puts("");
			
			
		}
		
		
	}
	
	
	
	return 0;
}






#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	int I = 0;
	cin>>I;
	int sum = 0;
	int num = ceil(I/100000.0);
	switch(num)
	{
		case 1:
			{
				sum = I*0.1;
				break; 
			}
		case 2:
			{
				sum = 100000*0.1+(I-100000)*0.075;
				break;
			}
		case 3:
		case 4:	
			{
				sum = 100000*0.1+100000*0.075+(I-200000)*0.05;
				break;
			}
		case 5:	
		case 6:
			{
			    sum = 100000*0.1+100000*0.075+200000*0.05+(I-400000)*0.03;
			    break;
			}
		case 7:
		case 8:
		case 9:
		case 10:	
			{
				sum = 100000*0.1+100000*0.075+200000*0.05+200000*0.03+(I-600000)*0.015;
			     break;
			}
		default:
			{
				sum  = 100000*0.1+100000*0.075+200000*0.05+200000*0.03+400000*0.015+(I-1000000)*0.01;
			    break;
			}
	}
	
			cout<<sum;
	
	return 0;
}


#include<iostream>
using namespace std;
#include<cmath>
int main()
{
	double a = 0,b = 0,c = 0,m = 0,n = 0,x1 = 0,x2 = 0;
	cin>>a>>b>>c;
	if(b*b-4*a*c>=0)
	{
		x1 = (-b+sqrt(b*b-4*a*c))/(2*a);
		x2 = (-b-sqrt(b*b-4*a*c))/(2*a);
		if(x1<x2)
		{
			double temp = x1;
			x1 = x2;
			x2 = temp;
		}
		
		cout<<x1<<" "<<x2; 
	}
	
	else
	{
		m = -b/(2*a);
		n = abs(sqrt(-(b*b-4*a*c))/(2*a));
		
		printf("%.2lf+%.2lfi %.2lf-%.2lfi",m,n,m,n);
	}
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int d = 0;
	cin>>d;
	printf("%o\n",d);
	printf("%x\n",d);
	printf("%d\n",d);
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n =0 ;
	cin>>n;
	int sum =0;
	
	
	
	
	return 0;
}



#define _CRT_SECURE_NO_WARNINGS


#include<iostream>
using namespace std;
int main()
{
	int a = 0, b = 0, c = 0;
	cin >> a >> b >> c;
	cout << a + b + c << " " << a * b * c << " " ;
	printf("%.2lf",(double) (a + b + c) / 3);



	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int M = 0, N = 0;
	cin >> M >> N;
	int i = 0,arr[50][50];
	for (i = 0;i < M;i++)
	{
		int j = 0;
		for (j = 0;j < N;j++)
		{
			cin >> arr[i][j];
		}
	}

	for (i = 0;i < N;i++)
	{
		int j = 0;
		for (j = 0;j < M;j++)
		{
			cout << arr[j][i] << " ";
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
	cin >> n;
	
	int i = 0, sum = 0;
	for (i = 1;i <= n;i++)
	{
		sum += i;
	}

	cout << sum;
	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;
	int i = 0;
	double sum = 0;
	for (i = 1;i <= n;i++)
	{
		sum += 1.0 / i;
	}

	printf("%.6lf", sum);

	return 0;
}


#include<iostream>
using namespace std;

int get(int n, int m)
{
	int k = 0;
	if (n > m)
	{
		n = m;
		k = m;
	}
	int i = 0;
	for (i = 1;i <= k;i++)
	{
		if (n == i)
		{
			return i;
		}
	}

	int r = 0,j =0;
	for (j = 1;j <= n;j++)
	{
		r += get(n - i, m);
	}

	return r ;
}


int main()
{
	int m = 0,n = 0;

	cin >> n>>m;

	cout << get(n, m);



	return 0;
}

E

#include<iostream>
using namespace std;
int get(int test[], int n, int m)
{
	int k = n;
	int temp[50] = { 0 };
	while (k!=1)
	{
		
		test[m] = 0;

		int i = 0,j = 0;
		while (m > k)
		{
			m -= k;
		}
			if (m = k)
			{
				for (i = 1;i < k;i++)
				{
					temp[i] = test[i];
				}
			}

			else if (m == 1)
			{
				for (i = 2;i <= k;i++)
				{
					temp[i - 1] = test[i];
				}
			}

			else
			{
				for (i = m + 1;i <= k;i++)
				{
					if (test[i] != 0)
					{
						temp[j] = test[i];
						j++;
					}
				}

				for (i = 1;i < m;i++)
				{
					if (test[i] != 0)
					{
						temp[j] = test[i];
					}
				}

			}

			for (i = 1;i <= k;i++)
			{
				test[i] = temp[i];
			}
		

		k--;
	}
	return test[1];
	


}

int main()
{
	int n = 0,m = 0;
	while (cin >> n >> m&&n!=0&&m!=0)
	{
		int i = 0,j = 1, arr[50] = { 0 };

		for (i = 1;i <= n;i++)
		{
			arr[i] = j;
			j++;
		}

		int test[50] = { 0 };

		for (i = 1;i <= n;i++)
		{
			test[i] = arr[i];
		}

		int r = get(test,n,m);



		cout << arr[r] << endl;
	}



	return 0;
}



#include <stdio.h>

int main() {
    int n, sum;
    scanf("%d", &n);
    for (int i = 1;i <= n;i++) {
        sum = 0;
        for (int j = 1;j <= i/2;j++) {
            
            if (i % j == 0) {
                sum += j;
            }
        }
        if (sum == i) {
            printf("%d its factors are ", i);
            for (int k = 1;k <= i/2;k++) {
                if (i % k == 0) {
                    printf("%d ", k);
                }
            }
           
            printf("\n");
        }

    }
    return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;
	int arr1[105][105],arr2[3][3];
	int i = 0;
	for (i = 0;i < n;i++)
	{
		int j = 0;
		for (j = 0;j < n;j++)
		{
			cin >> arr1[i][j];
		}
	
	}

	arr2[0][0] = 0, arr2[0][1] = 1, arr2[0][2] = 2, arr2[1][0] = 2, arr2[1][1] = 2, arr2[1][2] = 0, arr2[2][0] = 0, arr2[2][1] = 1, arr2[2][2] = 2;

	int arr3[105][105];

	return 0;
}


#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin >> n;



	return 0;
}






#include<iostream> 
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int arr[20000] = {0};
	int i =0;
	for(i =0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	int x =0,flag = 1;
	cin>>x;
	
	for(i =0;i<n;i++)
	{
		if(x==arr[i])
		{
			cout<<i;
			flag = 0;
			break;
		}
		
	}
	if(flag)
	{
		cout<<"-1";
	}
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int n =0,arr[1000] = {0};
	cin>>n;
    int i =0,j =0;
    for(i =0;i<n;i++)
    {
    	cin>>arr[i];
	}
	
	int temp[1000] = {0};
	for(i = n-1;i>=0;i--)
	{
		temp[j] = arr[i];
		
	}
	
	memcpy(arr,temp,n*sizeof(int));
	
	for(int e : arr)
	{
		cout<<e;
	}
	
	
	return 0;
}




#include<iostream>
using namespace std;
int main()
{
	int n = 0;
	cin>>n;
	int arr[105] = {0};
	for(int i =0;i<n;i++)
	{
		cin>>arr[i];
	}
	
	int left = 0,right = n-1;
	while(left<right)
	{
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;
		left++,right--;
	}
	
	for(int i = 0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}


#include<iostream>
using namespace std;

void get(int arr[],int n)
{
	int i = 0,j = 0;
	for(i = 0;i<n;i++)
	{
		cin>>arr[i];
	}
	
}

int main()
{
	int n =0;
	cin>>n;
	int arr1[1005] = {0},arr2[1005] = {0};
	int i = 0,j = 0;
	
	get(arr1,n);
	get(arr2,n);
	
	int sum = 0;
	for(i = 0;i<n;i++)
	{
		sum+=arr1[i]*arr2[i];
	}
	
	cout<<sum;
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin>>N;
	int arr[105] = {0};
	int i =0;
	for(i = 0;i<N;i++)
	{
		cin>>arr[i];
	}
	
	int num18 = 0,num35 = 0,num60 = 0,num61 =0,sum = 0;
	
	for(i = 0;i<N;i++)
	{
		if(arr[i]>=0&&arr[i]<=18)
		{
			num18++;
		}
		
		if(arr[i]>=19&&arr[i]<=35)
		{
			num35++;
		}
		
		if(arr[i]>=36&&arr[i]<=60)
		{
			num60++;
		}
		
		if(arr[i]>=61)
		{
			num61++;
		}
		sum++;
	}
	
	printf("%.2lf%%\n",(double)num18/sum*100);
	printf("%.2lf%%\n",(double)num35/sum*100);
	printf("%.2lf%%\n",(double)num60/sum*100);
	printf("%.2lf%%\n",(double)num61/sum*100);
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	int N = 0;
	cin>>N;
	int i = 0,arr[5005] = {0};
	  
	for(i = 1;i<=N;i++)
	{
		arr[i] = 0;
	}
	
	for(i = 2;i<=N;i++)
	{
		int j =0;
		for(j = i;j<=N;j++)
		{
			if(j%i==0)
			{
				if(arr[j] == 0)
				{
					arr[j] = 1;
				}
				else
				{
					arr[j] = 0;
				}
			}
		}
	}
	
	for(i = 1;i<=N;i++)
	{
		if(arr[i]==0)
		{
			cout<<i<<" ";
		}
	}
	
	
	return 0;
	
}














































