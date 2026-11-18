//#include<iostream>
//using namespace std;
//#include<cmath>
//
//
//double a,b,c,s,S;
//int main()
//{
//	cin>>a>>b>>c;
//	if(a+b>c&&a+c>b&&b+c>a)
//	{
//		s = (a+b+c)/2;
//		S = sqrt(s*(s-a)*(s-b)*(s-c));
//		printf("%.2lf",S);
//	}
//	else
//	{
//		cout<<"error input"<<endl;
//	}
//	
//	return 0;
//	
//}


//#include<iostream>
//using namespace std;
//int n,m,r;
//int main()
//{
//	cin>>n>>m;
//	while(m)
//	{
//		r = n%m;
//		n = m;
//		m = r;
//		
//	}
//	
//	cout<<n<<endl;
//	
//	return 0;
//	
// } 


//#include<iostream>
//using namespace std;
//#include<cmath>
//int n;
//int main()
//{
//
//	int i = 0;
//	for(i = 100;i<1000;i++)
//	{
//		int x = i,num = 0;
//		while(x)
//		{
//			num+=pow(x%10,3);
//			x/=10;
//		}
//		if(num==i)
//		{
//			cout<<i<<endl;
//		}
//		
//	}
//	
//	
//	return 0;
//}
//
//


//#include<iostream>
//using namespace std;
//#include<cstdio>
//int main()
//{
//	double x = 1.0,y = 1.0,n =0;
//	cin>>n;
//	double sum = 0;
//	for(int i = 0;i<n;i++)
//	{
//		double temp = y;
//		y = x+y;
//		x = temp;
//		sum+=y/x;
//	 } 
//	printf("%.6lf",sum);
//	
//	return 0;
//}


//#include<iostream>
//using namespace std;
//#include<cstdio>
//#include<cmath>
//int main()
//{
//	double x1 = 0,x2 = 0;
//	double a = 0;
//	cin>>a;
//	x1 = a/2;
//	x2 = a/x1;
//	while(fabs(x1-x2)>0.00001)
//	{
//		x1= x2;
//		x2 = a/x1;
//		
//		
//	}
//	
//	printf("%.3lf",x2);
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstdio>
//int main()
//{
//	double M =0,N =0;
//	cin>>M>>N;
//	double H = M;
//	int i = 0;
//    double sum = 0;
//	for(i = 0;i<N;i++)
//	{
//		sum+=H;
//		H/=2;
//		if(i!=N-1)
//		{
//			sum+=H;
//		}
//	}
//	printf("%.2lf %.2lf",H,sum);
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstdio>
//#include<cmath>
//int main()
//{
//	int N = 0;
//	cin>>N;
//	int i =0;
//	for(i = 2;i<=N;i++)
//	{
//		int j = 0,num = 0;
//		for(j = 1;j<=i/2;j++)
//		{
//			if(i%j==0)
//			{
//				num+=j;
//			}
//		}
//		if(num==i)
//		{
//			printf("%d its factors are ",i);
//			for(j = 1;j<=i/2;j++)
//			{
//				if(i%j==0)
//				{
//					cout<<j<<" ";
//				}
//			}
//			puts("");
//		}
//		
//	}
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	int N =0;
//	cin>>N;
//	int sum =1;
//	int i =0;
//	for(i = 0;i<N-1;i++)
//	{
//		sum = (sum+1)*2;
//	}
//	cout<<sum;
//	
//	
//	return 0;
//}


//#include<iostream>
//using namespace std;
//#include<cmath>
//int main()
//{
//	int I = 0,sum = 0;
//	cin>>I;
//	int x = ceil(I/100000.0);
//	switch(x)
//	{
//		case 1:
//			{
//				sum = I*0.1;
//				break;
//			}
//		case 2:
//			{
//				sum = 100000*0.1+(I-100000)*0.075;
//				break;
//			}
//		case 3:
//			case 4:
//			{
//		       sum = 100000*0.1+100000*0.075+(I-200000)*0.05;
//			   break;		
//			}
//		case 5:
//		case 6:
//			{
//				sum = 100000*0.1+100000*0.075+200000*0.05+(I-400000)*0.03;
//				break;
//			}
//		case 7:
//		case 8:
//		case 9:
//			case 10:
//	        {
//	        	sum = 100000*0.1+100000*0.075+200000*0.05+200000*0.03+(I-600000)*0.015;
//	        	break;
//				}	
//		default:
//			{
//				sum =  100000*0.1+100000*0.075+200000*0.05+200000*0.03+400000*0.015+(I-1000000)*0.01;
//				break;
//			}
//		
//		
//	}
//	cout<<sum;
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	int i = 0,j = 0;
//	int n =0;
//	while(cin>>n&&n!=0)
//	{
//	int arr[60][60] = {0};
//	for(i = 0;i<n;i++)
//	{
//		arr[i][0] = 1;
//	}
//	for(j = 1;j<n;j++)
//	{
//		arr[j][j] = 1;
//	}
//	
//	for(i = 2;i<n;i++)
//	{
//		for(j = 1;j<n;j++)
//		{
//			arr[i][j] = arr[i-1][j]+arr[i-1][j-1];
//			
//		}
//		
//	}
//	
//	for(i = 0;i<n;i++)
//	{
//		for(j = 0;j<i+1;j++)
//         {
//         	cout<<arr[i][j]<<" ";
//		 }
//		 puts("");
//
//	}
//	puts("");
//}
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstdio>
//#include<cmath>
//int main()
//{
//	double a,b,c;
//	cin>>a>>b>>c;
//	double s = 0;
//	s = b*b-4*a*c;
//	if(s>=0)
//	{
//		double x1 = (-b+sqrt(s))/(2*a);
//		double x2 = (-b-sqrt(s))/(2*a);
//		
//		if(x2>x1)
//		{
//			double temp = x1;
//			x1 = x2;
//			x2 = temp;
//		}
//		printf("%.2lf %.2lf",x1,x2);
//		
//	}
//	else
//	{
//		double m = 0,n = 0;
//		m = -b/(2*a);
//		n = fabs(sqrt(-s)/(2*a));
//		
//		printf("%.2lf+%.2lfi %.2lf-%.2lfi",m,n,m,n);
//	}
//	
//	
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//#include<cstdio>
//int main()
//{
//	int y,m,d;
//	while(~scanf("%d-%d-%d",&y,&m,&d))
//	{
//	int sum = 0;
//	switch(m)
//	{
//		case 12:
//			{
//				sum+=30;
//			}
//		case 11:
//			{
//				sum+=31;
//			}
//		case 10:
//			{
//				sum+=30; 
//			}
//		case 9:
//			{
//				sum+=31;
//			}
//		case 8:
//			{
//				sum+=31;
//			}
//		case 7:
//			{
//				sum+=30;
//			}
//		case 6:
//			{
//				sum+=31;
//			}
//		case 5:
//			{
//				sum+=30;
//			}
//		case 4:
//			{
//				sum+=31;
//			}
//		case 3:
//			{
//				if((y%4==0&&y%100!=0)||(y%400==0))
//				{
//					sum+=29;
//				}
//				else
//				{
//					sum+=28;
//				}
//			}
//		case 2:
//			{
//				sum+=31;
//			}
//		case 1:
//			{
//				sum+=d;
//			}
//		
//		
//	}
//	cout<<sum<<endl;
//	
//}
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	double s = 0;
//	int max =0,num = 0;
//	while(cin>>s)
//	{
//		s*=10;
//	max = (int)s/23;
//	int i =0;
//	for(i = 1;i<=max;i++)
//	{
//	    int m = s-i*23;
//	    if(m%19==0&&m/19>i)
//	    {
//	    	cout<<i<<endl;
//	    	
//		}
//		
//	}
//}
//	
//	return 0;
//}



//#include<iostream>
//using namespace std;
//int main()
//{
//	double score[20];
//	int i =0;
//    for(i = 0;i<9;i++)
//    {
//    	cin>>score[i];
//    	
//	}
//	
//	for(i =0;i<8;i++)
//	{
//		int j =0;
//		for(j = 0;j<8-i;j++)
//		{
//			if(score[j]>score[j+1])
//			{
//				double temp = score[j+1];
//				score[j+1] = score[j];
//				score[j] = temp;
//			}
//		}
//	}
//	
//	double sum =0;
//	for(i = 1;i<8;i++)
//	{
//		
//		sum+=score[i];
//	}
//	printf("%.3lf",sum/7);
//	
//	
//	return 0;
//}


//#include<iostream>
//using namespace std;
//void get_file(int n,int arr[])
//{
//	int i = 0,num = 1;
//	for(i = 1;i<=n;i++)
//	{
//		if(arr[i]>0)
//		{
//			if(arr[i-1]==0&&num!=0)
//			{
//			num = 0;
//			if(arr[i] == 1)
//			{
//				
//				
//			      if(n-i==1)
//			      { 
//			   	    cout<<"x";
//				   }	
//				   if(n-i==0)
//				   {
//				   	cout<<'1';
//				   }
//				   else
//				   {
//				   	cout<<"x^"<<n-i;
//				   }
//		        
//		    }
//		    else
//		    {
//		           if(n-i==1)
//			       {
//			   	    cout<<arr[i]<<"x";
//				   }	
//				   if(n-i==0)
//				   {
//				   	cout<<arr[i];
//				   }
//				   else
//				   {
//				   	cout<<arr[i]<<"x^"<<n-i;
//				   }
//		    
//		    
//		
//		    }
//         	} 
//         	else
//         	{
//         		if(arr[i] == 1)
//			{
//				
//				
//			      if(n-i==1)
//			      { 
//			   	    cout<<"+"<<"x";
//				   }	
//				   if(n-i==0)
//				   {
//				   	cout<<"+"<<'1';
//				   }
//				   else
//				   {
//				   	cout<<"+"<<"x^"<<n-i;
//				   }
//		        
//		    }
//		    else
//		    {
//		           if(n-i==1)
//			       {
//			   	    cout<<"+"<<arr[i]<<"x";
//				   }	
//				   if(n-i==0)
//				   {
//				   	cout<<"+"<<arr[i];
//				   }
//				   else
//				   {
//				   	cout<<"+"<<arr[i]<<"x^"<<n-i;
//				   }
//		    
//		    
//		
//		    }
//			 }
//		   
//		}
//		else if(arr[i]<0)
//		{
//			arr[i] = -arr[i];
//			if(arr[i] == 1)
//			{
//			  if(n-i==1)
//			  {
//			  	cout<<"-"<<"x";
//			  }
//			  if(n-i==0)
//			  {
//			  	cout<<"-1";
//			  }
//			  else
//			  {
//			  	cout<<"-"<<"x^"<<n-i;
//			  }
//		    }
//			else
//			{
//			  if(n-i==1)
//			  {
//			  	cout<<"-"<<arr[i]<<"x";
//			  }
//			  if(n-i==0)
//			  {
//			  	cout<<"-"<<arr[i];
//			  }
//			  else
//			  {
//			  	cout<<"-"<<arr[i]<<"x^"<<n-i;
//			  }
//	        }
//		}
//		else
//		{
//			continue;
//		}
//	}
//	
//}
//int n;
//int main()
//{
//	cin>>n;
//	int arr[100];
//	int i =0;
//	for(i = 0;i<=n;i++)
//	{
//		cin>>arr[i];
//	}
//	if(arr[0]!=0)
//	{
//		if(n==1)
//		{
//			cout<<arr[0]<<"x";
//		}
//		if(n==0)
//		{
//			cout<<arr[0];
//		}
//		else
//		{
//			cout<<arr[0]<<"x^"<<n;
//		}
//	}
//	
//	get_file(n,arr);
//	
//	
//	return 0;
//	
//}


//#include<iostream>
//using namespace std;
//#include<cmath>
//int main()
//{
//	int n = 0,i = 0;
//	cin>>n;
//	
//	for(i = n;i>=0;i--)
//	{
//		int a =0;
//		cin>>a;
//		if(a==0)
//		{
//			continue;
//		}
//		else if(a<0)
//		{
//			cout<<"-";
//		}
//		else
//		{
//			if(i!=n)
//			{
//				cout<<"+";
//			}
//		}
//		
//		a = abs(a);
//		if(a==1&&i==0)
//		{
//			cout<<"1";
//		}
//		if(a!=1)
//		{
//			cout<<a;
//		}
//		
//		if(i==1)
//		{
//			cout<<"x";
//		}
//		if(i>1)
//		{
//			cout<<"x^"<<i;
//		}
//		
//		
//		
//	}
//	
//	
//	
//	return 0;
// } 





















































