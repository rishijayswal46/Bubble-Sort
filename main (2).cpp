#include<bits/stdc++.h>
using namespace std;
int main()
{
	int num;
	cout<<"Enter the size of vector :"<<endl;
	cin>>num;
	vector<int>v(num);
	cout<<"Enter "<<num<<"element in vector:"<<endl;
	for(int i=0; i<num; i++) 
	{
		cin>>v[i];

	}
cout<<"vector element before sort :"<<endl;
for(int i=0; i<num; i++)
{
    cout<<v[i]<<" ";
}
for(int i=0; i<num-1; i++)
{
    for(int j=0; j<num-i-1; j++)
    {
        if(v[j]>v[j+1])
        {
            int temp=v[j];
            v[j]=v[j+1];
            v[j+1]=temp;
        }
    }
}
cout<<"\nvector element after sort :"<<endl;
for(int i=0; i<num; i++)
{
    cout<<v[i]<<" ";
}
}




