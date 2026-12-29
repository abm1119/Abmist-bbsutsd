
#include<iostream>
2	using namespace std;
3	
4	int main(){
5	    
6	    int n=6,i,j,k,m=0;
7	    
8	    for(i=1;i<=n;i++){
9	        if(i==1){
10	         for(j=1;j<=i;j++){
11	             cout<<m<<" ";
12	             }   
13	            for(k=i;k<=n-i;k++){
14	                cout<<k<<" ";
15	                }
16	            }
17	        else{
18	            for(k=i-1;k>=1;k--){
19	                cout<<k<<" ";
20	                }
21	                cout<<m<<" ";
22	                for(j=1;j<=n-1;j++){
23	                    cout<<j<<" ";
24	                    }
25	                    cout<<endl;
26	            }
27	            
28	}
29	}

