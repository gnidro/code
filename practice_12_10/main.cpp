#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	string s[15] = {"0","January","February","March","April","May","June","July","August","September","October","November","December"};
	int n = 0;
	while(cin>>n)
    {
    	if(n<1||n>12)
    	{
    		cout<<"Wrong!";
    		continue;
		}
    	
    	
	    cout<<s[n]<<endl;;
	
    }
	return 0;
}



#include<iostream>
using namespace std;
#include<cstdio>
int main()
{
	struct point
	{
		
		double x,y;
	};
	struct point a,b;
	cin>>a.x>>a.y>>b.x>>b.y;
	printf("%.1lf %.1lf",(a.x+b.x)/2,(a.y+b.y)/2);
	
	
	return 0;
}


#include<iostream> 
using namespace std;
int main()
{
	struct stu
	{
		string name,num,gen,place;
		
	};
	
	struct stu s[5];
	for(int i = 0;i<5;i++)
	{
		cin>>s[i].name>>s[i].num>>s[i].gen>>s[i].place;
	}
	
	for(int i =0;i<4;i++)
	{
		for(int j =0;j<4-i;j++)
		{
			if(s[j].num > s[j+1].num)
			{
				stu tmp = s[j];
				s[j] = s[j+1];
				s[j+1] = tmp;
			}
		}
	}
	
	for(int i =0;i<5;i++)
	{
		cout<<s[i].name<<"    "<<s[i].num<<"    "<<s[i].gen<<"    "<<s[i].place<<endl;
	}
	
	return 0;
}



#include<stdio.h>
#include <iostream>
using namespace std;
struct date
{
    int year;
    int month;
    int day;
};

void output(struct date da)
{
	cout<<da.year <<'-'<<da.month <<'-'<<da.day ;
	
}

int main()
{
    struct date vd;
    void output(struct date da);
    scanf("%d/%d/%d",&vd.month,&vd.day,&vd.year);
    output(vd);
    return 0;
}












#include <stdio.h>
#include<iostream>
using namespace std;
typedef struct
{
    char name[10];     //姓名
    double baseWage;   //基本工资
    double bonus;      //奖金
    double total;      //总额
} WageList;

int main()
{
    WageList wage[100];
    
    int n = 0;
    cin>>n;
    int i = 0;
    double sum = 0; 
    for(i = 0;i<n;i++)
    {
    	cin>>wage[i].name>>wage[i].baseWage>> wage[i].bonus;
    	wage[i].total += wage[i].baseWage+wage[i].bonus;
    	sum+=wage[i].total;
	}
	double aver = sum/n;
    
    for (i= 0; i < n; i++)
    {
        printf("%s %.2lf %.2lf %.2lf\n", wage[i].name, wage[i].baseWage, wage[i].bonus, wage[i].total);
    }
    printf("average:%.2lf\n", aver);
    return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
struct student
{
	string name,num,score[3];
};

void input(struct student stu[],int n)
{
	int i = 0;
	for(i = 0;i<5;i++)
	{
		cin>>stu[i].num>>stu[i].name>>stu[i].score [0] >>stu[i].score [1]>>stu[i].score [2];
	}
	
	
}


void print(struct student stu[],int n)
{
	int i =0;
	for(i = 0;i<n;i++)
	{
		cout<<stu[i].num<<" "<<stu[i].name<<" "<<stu[i].score [0] <<" "<<stu[i].score [1]<<" "<<stu[i].score [2];
	puts("");
	}
	
}


#include <stdio.h>

struct Time
{
    int year;
    int month;
    int day;
    int hour;
    int minute;
    int second;
};

void getTime(struct Time *pt);
int dayOfYear(struct Time t);
long secondOfyear(struct Time *pt);

int main()
{
    struct Time t;
    int i, n;
    scanf("%d", &n);
    for (i= 0; i < n; i++)
    {
        getTime(&t);
        printf("%d %ld\n", dayOfYear(t), secondOfyear(&t));
    }
    return 0;
}

void getTime(struct Time *pt)
{
    scanf("%d%d%d%d%d%d", &pt->year, &pt->month, &pt->day, &pt->hour, &pt->minute, &pt->second);
    return;
}

int dayOfYear(struct Time t)
{
	int  day = 0;
	switch(t.month )
	{
		case 12:
			{
				day+=30;
			}
		case 11:
			{
				day+=31;
			}
		case 10:
			{
				day+=30;
			}
		case 9:
			{
				day+=31;
			}
		case 8:
			{
				day+=31;
			}
		case 7:
			{
				day+=30;
			}
		case 6:
			{
				day+=31;
			}
		case 5:
			{
				day+=30;
			}
		case 4:
			{
				day+=31;
			}
		case 3:
			{
				int y = t.year ;
				if((y%4==0&&y%100!=0)||(y%400==0))
				{
					day+=29;
				}
				else
				{
					day+=28;
				}
			}
		case 2:
			{
				day+=31;
				
			}
		case 1:
			{
				day+=t.day ;
			}
	}
	
	return day;
	
}

long secondOfyear(struct Time *pt)
{
	int  day = 0;
	switch(pt->month )
	{
		case 12:
			{
				day+=30;
			}
		case 11:
			{
				day+=31;
			}
		case 10:
			{
				day+=30;
			}
		case 9:
			{
				day+=31;
			}
		case 8:
			{
				day+=31;
			}
		case 7:
			{
				day+=30;
			}
		case 6:
			{
				day+=31;
			}
		case 5:
			{
				day+=30;
			}
		case 4:
			{
				day+=31;
			}
		case 3:
			{
				int y = pt->year ;
				if((y%4==0&&y%100!=0)||(y%400==0))
				{
					day+=29;
				}
				else
				{
					day+=28;
				}
			}
		case 2:
			{
				day+=31;
				
			}
		case 1:
			{
				day+=pt->day ;
			}
	}
	
	int sum = (day-1)*24*3600+pt->hour *3600+pt->minute *60+pt->second ;
	return sum;
	
}



#include<iostream>
using namespace std;

struct xiaoshu
{
	int head,tail;
	char point;
};

void add(struct xiaoshu a, struct xiaoshu b)
{
	cout<<a.head +b.head <<a.point <<a.tail +b.tail; 
	
}



void output(struct comp cp)
{
	cout<<cp.a+cp.b;
	
}



#include<iostream>
using namespace std;
#include<string>
struct stu
	{
		string name, num;
		stu ()
		{
			name = "lishaoh";
			num = "123456";
		}
		~stu()
		{
			name = "0";
		}
		void print()
		{
			cout<<name<<" "<<num;
		}
		
	};
int main()
{
	
	stu s;
	cout<<s.name<<" "<<s.num;
	s.print();
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	struct stu
	{
		string num,name;
		
		stu()
		{
			num = "123456";
			name = "lishaoh";
		}
		
		void print()
		{
			cout<<num<<" "<<name;
		}
		
		~stu()
		{
			num = "0";
		}
		
		
		
	};
	
	stu s;
     s.print();
     cout<<s.num<<" "<<s.name;
	
	
	return 0;
}





#include<iostream>
using namespace std;
struct stu
	{
		string name,num;
		
		stu()
		{
			name = "lishaoh";
			num = "123456";
		}
	};
	
	ostream& operator<<(ostream& os,const stu& s)
	{
		os<<s.name<<s.num;
		return os;
	}
	
int main()
{
	
	
	stu s;
	

	
	
	
	
	return 0;
}



#include<iostream>
using namespace std;

struct stu
{
	string name,num;
	
	stu()
	{
		name = "lishaoh";
		num = "123456";
	}
	
};

 
    ostream& operator<<(ostream& os,stu& s)
   {
   	    os<<s.name <<s.num ;
   	    return os;
   }




int main()
{
	stu s;
	cout<<s;
	
	return 0;
}


#include<iostream>
using namespace std;
#include<algorithm>
int main()
{
	int arr[10] = {0};
	int i = 0;
	for(i =0;i<10;i++)
	{
		cin>>arr[i];
		
	}
	
	int d = sizeof(arr)/sizeof(arr[0]);
	
	sort(arr,arr+d);
	
	for(i = 0;i<10;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}


#include<iostream>
using namespace std;
#include<cstring>
#include<algorithm>
int main()
{
	string s;
	cin>>s;
	int d = s.size();
	sort(s.begin(),s.end());
	cout<<s;
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
#include<algorithm>
int main()
{
	string s;
	cin>>s;
	sort(s.begin(),s.end());
	cout<<s;
	
	return 0;
}




#include<iostream> 
using namespace std;
#include<algorithm>
bool compare(int x,int y)
{
	return x>y;
}

int main()
{
	int arr[] = {4,5,6,7,6,5,7,8,0};
	int d = sizeof(arr)/sizeof(arr[0]);
	sort(arr,arr+d,compare);
	
	for(int i = 0;i<d;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}


#include<iostream>
using namespace std;
#include<algorithm>

bool compare(int x,int y)
{
	return x>y;
}

int main()
{
	int arr[] = {1,3,5,7,9,2,4,6,8,10};
	int d = sizeof(arr)/sizeof(arr[0]);
	sort(arr,arr+d,compare);
	
	for(int i = 0;i<d;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}



#include<iostream>
using namespace std;
#include<algorithm>
struct s
{
	bool operator()(int x,int y)
	{
		return x>y;
	}
	
}cmp;

int main()
{
	int arr[] = {1,3,5,7,9,2,4,6,8,10};
	int d = sizeof(arr)/sizeof(arr[0]);
	sort(arr,arr+d,cmp);
	
	for(int i = 0;i<d;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}


#include<iostream>
using namespace std;
#include<algorithm>
struct s
{
	bool operator()(int x,int y)
	{
		return x>y;
	}
}cmp;
int main()
{
	int arr[] = {1,3,5,7,9,2,4,6,8,10};
	int d = sizeof(arr)/sizeof(arr[0]);
	sort(arr,arr+d,cmp);
	
	for(int i = 0;i<d;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	return 0;
}





bool cmp(struct stu s1.name,struct stu s2.name)
{
	return s1,name>s2.name;
}




bool cmp(struct stu s1,struct stu s2)
{
	return s1.name>s2.name;
}




struct s
{
	bool operator()(struct stu s1,struct stu s2)
	{
		return s1.name>s2.name;
		
	}
	
}cmp;
















































