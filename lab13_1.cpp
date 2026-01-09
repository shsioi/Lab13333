#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double A[],int N,double B[]){

    B[4] = A[0],B[5] = A[0];
    for (int i=1; i < N ;i++){
        if(A[i]>B[4]) B[4]=A[i];
        if(A[i]<B[5]) B[5]=A[i];
    }

    double sum ;
    
    for (int j=0; j<N ;j++){
    sum += A[j];
    }
    B[0]= sum/N;

    double mudeng;
    for (int k=0; k<N ;k++){
        
        mudeng += pow(A[k],2.0);
    }
    B[1]= sqrt((mudeng / N) - pow(B[0],2.0));
    
    double product=1;
    
    for (int i=0; i<N ;i++){
        product *= A[i];
    }
    B[2] = pow(product,1.0/N);

    double harmde;
    for (int h=0; h<N ;h++ ){
        harmde += 1/A[h];
    }
    B[3]=N/harmde;
}