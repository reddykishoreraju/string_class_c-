#include<iostream>
#include<cstring>
using namespace std;
class STRING
{
	char *s;
	public:

	STRING()
	{
		s=new char [20];
		cout<<"enter the string"<<endl;
		cin.getline(s,20);
	}
	STRING(const char * ptr)
	{
		int i,len;
		for(len=0;ptr[len];len++);
		s=new char [len+1];
		for(i=0;i<len;i++)
			s[i]=ptr[i];
		s[i]='\0';
	}


	STRING(const STRING &t)
	{
		int i,len;
		for(len=0;t.s[len];len++);
		s=new char [len+1];
		for(i=0;i<len;i++)
			s[i]=t.s[i];
		s[i]='\0';
	}

	void get_data()
	{
		cout<<s<<endl;
	}

	STRING & operator =(STRING t)
	{
		int i,len;
		for(len=0;t.s[len];len++);
		s=new char [len+1];
		for(i=0;i<len;i++)
			s[i]=t.s[i];
		s[i]='\0';
		return *this;
	}


	STRING operator +(STRING t)
	{
		STRING temp;

		int i,j;
		for(i=0;s[i];i++);
		for(j=0;t.s[j];j++);
		delete [] temp.s;
		temp.s=new char[i+j+1];

		for(i=0;s[i];i++)
			temp.s[i]=s[i];

		for(j=0;t.s[j];j++,i++)
			temp.s[i]=t.s[j];

		temp.s[i]='\0';
		return temp;
	}

	char & operator [](int i)
	{
		return s[i];
	}

	int compare(const STRING &t)
	{
		int i;

		for(i=0;s[i]&&t.s[i];i++)
		{
			if(s[i]!=t.s[i])
				return s[i]-t.s[i];
		}
		return s[i]-t.s[i];
	}

	int operator > (const STRING &t)
	{
		return compare(t)>0;
	}


	int operator < (const STRING &t)
	{
		return compare(t)<0;
	}


	int operator >=(const STRING &t)
	{
		return compare(t)>=0;
	}


	int operator <=(const STRING &t)
	{
		return compare(t)<=0;
	}

	int operator !=(const STRING &t)
	{
		return compare(t)!=0;
	}

	int operator ==(const STRING &t)
	{
		return compare(t)==0;
	}

	~STRING()
	{
		delete []s;
	}


friend void strcpy1(STRING &,STRING &);
friend void strncpy1(STRING &,STRING &,int);
friend int strcmp1(STRING &,STRING &);
friend int strncmp1(STRING &,STRING &,int);
friend string strcat1(STRING &,STRING &);
friend string strncat1(STRING &,STRING &,int);
friend  void strrev1(STRING &);
friend  void strupr1(STRING &);
friend  void strlwr1(STRING &);
friend char * strchr1(STRING &,char );
friend char * strrchr1(STRING &,char );
friend char * strstr1(STRING &,char *);
friend int strlen1(STRING &);

};

int strlen1(STRING &a)
{
int i;
for(i=0;a.s[i];i++);

return i;
}


char * strstr1(STRING &a,char *s1)
{
int i,j,len,c;
for(len=0;s1[len];len++);

for(i=0;a.s[i];i++)
{
c=0;
for(j=0;s1[j];j++)
{
if(a.s[i+j]==s1[j])
{
c++;
}
else
break;
}

if(c==len)
return a.s+len;
}
return 0;
}





char * strrchr1(STRING &a,char ch)
{
int i,j;
for(j=0;a.s[j];j++);
for(i=j;i>=0;i--)
{
if(a.s[i]==ch)
return a.s;
}
return 0;
}

char * strchr1(STRING &a,char ch)
{
int i;
for(i=0;a.s[i];i++)
{
if(a.s[i]==ch)
return a.s;
}

return 0;
}

void strlwr1(STRING &a)
{
int i=0;
for(i=0;a.s[i];i++)
{
if(a.s[i]>='A'&&a.s[i]<='Z')
a.s[i]=a.s[i]+32;
}
}


void strupr1(STRING &a)
{
int i=0;
for(i=0;a.s[i];i++)
{
if(a.s[i]>='a'&&a.s[i]<='z')
a.s[i]=a.s[i]-32;
}
}


void strrev1(STRING &a)
{
int i=0,len,j;
char temp;
for(len=0;a.s[len];len++);
j=len-1;
while(i<j)
{
temp=a.s[i];
a.s[i]=a.s[j];
a.s[j]=temp;
i++;
j--;
}
//p[i]='\0';
//return p;
}

string strncat1(STRING &a,STRING &b,int n)
{
int i;
char *p;
for(i=0;i<n;i++)
p[i]=b.s[i];
p[i]='\0';
STRING c;
string s1=a.s,s2=p,s3=c.s;
s3=s1+s2;
return s3;
}

string strcat1(STRING &a,STRING &b)
{
STRING c;
string s1=a.s,s2=b.s,s3=c.s;
s3=s1+s2;
return s3;
}

int strncmp1(STRING &a,STRING &b,int n)
{
int i;
for(i=0;i<n;i++)
{
if(a.s[i]!=b.s[i])
return a.s[i]-b.s[i];

}
return 0;
}


int strcmp1(STRING &a,STRING &b)
{
int i;
for(i=0;a.s[i]&&b.s[i];i++)
{
if(a.s[i]!=b.s[i])
return a.s[i]-b.s[i];
}
return a.s[i]-b.s[i];
}

void strcpy1(STRING &a,STRING &b)
{
int i;
for(i=0;b.s[i];i++)
a.s[i]=b.s[i];
a.s[i]='\0';
}


void strncpy1(STRING &a,STRING &b,int n)
{
int i;
for(i=0;i<n;i++)
a.s[i]=b.s[i];
a.s[i]='\0';
}



int main()
{
STRING s1,s2,s3;
s3=s1+s2;
s3.get_data();
}




