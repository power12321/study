#include<iostream>
#include<vector>
using namespace std;
class UFS
{
public:
	UFS(int m)
	{
		maxn=m;
		p.resize(maxn);
		s.resize(maxn);
		for(int i=0;i<maxn;++i)
		{
			p[i]=i;
			s[i]=1;
		}
	}
	int Find(int x)
	{
		if(x==p[x])
		{
			return x;
		}
		else
		{
			return p[x]=Find(p[x]);
		}
	}
	bool Union(int a,int b)  //false表示在同一集合，true表示合并成功
	{
		int roota=Find(a);
		int rootb=Find(b);
		if(roota==rootb)
		{
			return false;
		}
		else
		{
			if(s[roota]>s[rootb])
			{
				p[rootb]=roota;
				s[roota]+=s[rootb];
			}
			else
			{
				p[roota]=rootb;
				s[rootb]+=s[roota];
			}
		}
		return true;
	}
	int maxn;
	vector<int> p,s;
};

int main()
{
	UFS a(10);
	a.Union(0,1);
	a.Union(2,3);
	a.Union(4,5);
	a.Union(6,7);
	a.Union(8,9);
	a.Union(1,2);
	for(int i=0;i<10;++i)
	{
		cout<<i<<" "<<a.p[i]<<" "<<a.s[i]<<endl;
	}
	cout<<a.Find(0)<<endl;
	for(int i=0;i<10;++i)
	{
		cout<<i<<" "<<a.p[i]<<" "<<a.s[i]<<endl;
	}
	return 0;
}
