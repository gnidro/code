#include<iostream>
using namespace std;
int main()
{
	struct s
	{
		double x,y;
	};
	
	s a,b;
	
	cin>>a.x>>a.y>>b.x>>b.y;
	
	printf("%.1lf %.1lf",(a.x+b.x)/2,(a.y+b.y)/2);
	
	
	
	return 0;
}



#include<iostream>
using namespace std;
int main()
{
	struct s
	{
		double x,y;
	};
	
	s a,b;
	
	cin>>a.x>>a.y>>b.x>>b.y;
	
	printf("%.1lf %.1lf",(a.x+b.x)/2,(a.y+b.y)/2);
	
	
	return 0;
}



#include<iostream>
using namespace std;
#include<cstring>
int main()
{
	struct tech
	{
		string name,number,gender,place;
	};
	
	tech s[5],tmp;
	
	int i =0,j =0;
	for(i = 0;i<5;i++)
	{
		cin>>s[i].name>>s[i].number>>s[i].gender>>s[i].place;
	}
	
	for(i =0;i<4;i++)
	{
		for(j =0;j<4-i;j++)
		{
			if(s[j].number>s[j+1].number)
			{
				tmp = s[j];
				s[j] = s[j+1];
				s[j+1] = tmp;
			}
		}
	}
	
	for(i =0;i<5;i++)
{
	cout<<s[i].name<<"    "<<s[i].number<<"    "<<s[i].gender<<"    "<<s[i].place<<endl;
	
	}	
	
	for(i = 0;i<5;i++)
	{
		cin>>s[i].place;
	}
	
	
	
	return 0;
}


#include<iostream>
using namespace std;
#include<string>
int main()
{
	struct tech
	{
		string name,number,gender,place;
	};
	
	tech s[5];
	
	int i =0,j =0;
	
	for(i = 0;i<5;i++)
	{
		cin>>s[i].name>>s[i].number>>s[i].gender>>s[i].place;
	}
	
	for(i = 0;i<4;i++)
	{
		for(j =0;j<4-i;j++)
		{
			if(s[j].number>s[j+1].number)
			{
				tech tmp;
				tmp = s[j];
				s[j] = s[j+1];
				s[j+1] = tmp;
			}
		}
	}
	
	for(i = 0;i<5;i++)
	{
		cout<<s[i].name<<"    "<<s[i].number<<"    "<<s[i].gender<<"    "<<s[i].place<<endl;
	}
	
	
	
	
	
	return 0;
}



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
	cout<<da.year<<'-'<<da.month <<'-'<<da.day;
}
int main()
{
    struct date vd;
    void output(struct date da);
    scanf("%d/%d/%d",&vd.month,&vd.day,&vd.year);
    output(vd);
    return 0;
}



#include <iostream>
#include <iomanip>
using namespace std;

struct WageList
{
    char name[10];     //姓名
    double baseWage;   //基本工资
    double bonus;      //奖金
    double total;      //总额
};

int main()
{
    WageList wage[100];
    int n = 0,i =0;
	double sum =0,aver = 0;
    cin>>n;
    for(i = 0;i<n;i++)
    {
    	cin>>wage[i].name >>wage[i].baseWage >>wage[i].bonus ;
    	wage[i].total = wage[i].baseWage+wage[i].bonus;
    	sum+=wage[i].total ;
	}
	aver = sum/n;

    cout << setiosflags(ios::fixed) << setprecision(2);
    for (i= 0; i < n; i++)
    {
        cout << wage[i].name << " " << wage[i].baseWage << " " << wage[i].bonus << " " << wage[i].total << endl;
    }
    cout << "average:" << aver << endl;
    return 0;
}

#include<iostream>
using namespace std;
#include<cstdio>

struct student 
{
	double num,score[3];
	string name;
};

void input(struct student stu[],int n)
{
	int i =0;
	for(i = 0;i<n;i++)
	{
		cin>>stu[i].num>>atu[i].name>>stu[i].score[0]>>stu[i].score[1]>>stu[i].score[2];
	}
	
	
	
	
}

void print(struct student stu[],int n)
{
	int i = 0;
	for(i = 0;i<n;i++)
	{
		cout<<stu[i].num<<" "<<stu[i].name<<" ";
		for(int j = 0;j<3;j++)
		{
			cout<<stu[i].score[j]<<" ";
		}
		
		puts("");
	}
}



#include<iostream>
using namespace std;
#include<cstdio>
struct student
{
	double num,score[3];
	string name;
};

void intput(struct student stu[],int n )
{
	int i = 0;
	for(i = 0;i<n;i++)
	{
		cin>>stu[i].num>>stu[i].name>>stu[i].score[0]>>stu[i].score[1]>>stu[i].score[2];
	}
	
}


void print(struct student stu[i],int n)
{
	int i =0;
	for(i = 0;i<n;i++)
	{
		cout<<stu[i].num<<" "<<stu[i].name<<" ";
		int j =0;
		for(j = 0;j<3;j++)
		{
			cout<<stu[i].score[j]<<" ";
		}
		puts("");
	}
}



#include <stdio.h>
#include<iostream>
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
	int day = 0;
	switch(t.month)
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
				if((t.year%4==0&&t.year%100!=0)||(t.year%400==0))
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
				day+=t.day;
			}
			
	}
	return day;
}

long secondOfyear(struct Time *pt)
{
	int day =0;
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
				if((pt->year %4==0&&pt->year%100!=0)||(pt->year%400==0))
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
				day+=pt->day;
			}
			
	}
       int seconds = 0;
       seconds = (day-1)*24*3600+pt->hour *3600+pt->minute *60+pt->second ;
       return seconds;
}


#include<iostream>
using namespace std;
int main()
{
	struct s
	{
		double x,y;
	};
	
	s a,b;
	
	cin>>a.x>>a.y>>b.x>>b.y;
	
	printf("%.1lf %.1lf",(a.x+b.x)/2,(a.y+b.y)/2);
	
	
	
	return 0;
}


#include<iostream>
using namespace std;
	struct xiaoshu
	{
		int head,tail;
		char point;
	};
	void add(xiaoshu a, xiaoshu b)
	{
		int num1 =0,num2 =0;
	num1 = a.head+b.head;

		num2 = a.tail+b.tail;
	
	cout<<num1<<a.point<<num2;
	
	}
	
	
	int main()
{
    xiaoshu a, b;
    void add(xiaoshu, xiaoshu);
    cin >> a.head >> a.point >> a.tail;
    cin >> b.head >> b.point >> b.tail;
    add(a, b);
    return 0;
}



#include<stdio.h>
#include <iostream>
using namespace std;
struct comp{
    int a;
    int b;
};
int main()
{
    struct comp va;
    void output(struct comp cp);
    scanf("%d%d",&va.a,&va.b);
    output(va);
    return 0;
}

void output(struct comp cp)
{
	cout<<cp.a+cp.b;
}


#include<iostream>
using namespace std;
int main()
{
	string s[10];
	
	int i =0;
	
	for(i = 0;i<10;i++)
	{
		cin>>s[i];
	}
	
	for(i = 0;i<9;i++)
	{
		int j = 0;
		for(j = 0;j<9-i;j++)
		{
			if(s[j]>s[j+1])
			{
				string tmp = s[j];
				s[j] = s[j+1];
				s[j+1] = tmp;
			}
		}
	}
	
	for(i = 0;i<10;i++)
	{
		cout<<s[i]<<endl;
	}
	
	return 0;
}


