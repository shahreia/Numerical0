#include<iostream>
#include<cmath>
using namespace std;
 double f(double x){
    return x*x*x-x-1;
 }
 void secant(double x0,double x1,double tol,int max_iter){
double x2;
double x3;
double x4;
double x5;
int iter=0;
cout<<"iter\t x0\t x1\t x2\t x3\t x4\t x5\t f(x2) f(x3) f(x4) f(x5)"<<endl;
while(iter<max_iter){
    if(f(x1)-f(x0)==0){
        cout<<"division by zero  error"<<endl;
        return ;
    }
    x2=x0*f(x1)-x1*f(x0)/(f(x1)-f(x0));
    //x1-f(x1)*(x1-x0)/(f(x1)-f(x0));
    cout<<iter+1<<"\t"<<x0<<"\t"<<x1<<"\t"<<x2<<"\t"<<f(x2) <<endl;

    if(fabs(x2-x1)<tol){
        cout<<"root found"<<x2 <<endl;
        return ;
    }
    if(f(x2)-f(x1)==0){
        cout<<"division by zero  error"<<endl;
        return ;
    }
    x3=x1*f(x2)-x2*f(x1)/(f(x2)-f(x1));
    //x1-f(x1)*(x1-x0)/(f(x1)-f(x0));
    cout<<iter+1<<"\t"<<x0<<"\t"<<x1<<"\t"<<x2<<"\t"<<x3<<f(x2)<<f(x3) <<endl;

    if(fabs(x3-x2)<tol){
        cout<<"root found"<<x3 <<endl;
        return ;
    }
    x0=x1;
    x2=x1;
    x3=x2;
    iter++;

}
cout<<"not coverage"<<max_iter<<"iteration"<<endl;
 }
 int main(){
    double x0=1.0;
    double x1=2.0;
    double tol=1e-6;
    int max_iter=100;
    secant(x0,x1,tol,max_iter);
    return 0;

 }