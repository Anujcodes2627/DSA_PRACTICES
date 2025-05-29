#include<bits/stdc++.h>
using namespace std;
int main()
{

    // char str[]={'g','f','g'};// *this way it will either print correctly or print something random ta 
                                //*  the end or segmentation falut so you should add /0 at the end;      
    
    char str[]={'g','f','g','\0'};                         

    cout<<str<<"\n";

    cout<<"length of string "<<strlen(str)<<endl;
    char s2[]="abcdefgh";
    cout<<"Oncatination of string str and s2 is -->"<<strcat(str,s2)<<endl;


    cout<<"Comparison of string str ans s2 is --->"<<strcmp(s2,str)<<endl;

    char s3[7];

    strcpy(s3,str);

    cout<<s3<<" "<<str; 



    
return 0;
}