#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
typedef struct {
float vec[20] ; 
// ddd
}vecteur ;
typedef struct {
float mat[20][20];
}matrice;
float max_vecteur(vecteur x, int nm){
    int i =0;
    float max =fabs(x.vec[0]);   

    for (i = 0; i < nm ; i++) {
        if ( fabs(x.vec[i]) > max) {
            max = fabs(x.vec[i]);
        }
    }
    return max;
}
    matrice inverseD (matrice diagonal , int cn){
int i =0;int j=0 ;
for (i = 0; i < cn; i++) {
        
            diagonal.mat[i][i]=1/diagonal.mat[i][i] ;
        }
      return diagonal ;
    }
matrice fois_constante(matrice A, float k, int nc) {
    matrice C = {0};
    int i, j;

    for (i = 0; i < nc; i++) {
        for (j = 0; j < nc; j++) {
            C.mat[i][j] = k * A.mat[i][j];
        }
    }
    return C;
}matrice produit_mat(matrice A, matrice B, int n) {
    matrice AA = {0};
    int i, j, k;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            for (k = 0; k < n; k++) {
                AA.mat[i][j] += A.mat[i][k] * B.mat[k][j];
            }
        }
    }
    return AA;
}vecteur produit_mat_vec(matrice A, vecteur v, int n) {
    int i, j;
    vecteur r; 
    
    for (i = 0; i < n; i++) {
        r.vec[i] = 0;
        for (j = 0; j < n; j++) {
            r.vec[i] += A.mat[i][j] * v.vec[j];
        }
    }
    return r;
}

vecteur jacobi(matrice a , vecteur b , vecteur Xi,float e,int n) {
vecteur XS  ;
matrice D = {0} , F ={0} ;
 int i=0 ; int j =0 ;
 matrice S ={0};
 vecteur W ={0} ;
vecteur U ={0} ; 
vecteur E = {0} ;
float condition ;
 for (i=0;i<=n-1;i++) {
    for (j=0;j<=n-1;j++) {
    if (i == j) {
        D.mat[i][j] = a.mat[i][j];

    }else {
        F.mat[i][j] = a.mat[i][j] ;
    }

        
    }
 }D=inverseD(D,n);
 F=fois_constante(F,-1,n);
 S = produit_mat(D,F,n);
 W = produit_mat_vec(D,b,n);
 E = produit_mat_vec(S,Xi,n);
 int q = 0 ;
 for ( q = 0 ; q < n ;q++){
 XS.vec[q]=E.vec[q] + W.vec[q];
    U.vec[q] = XS.vec[q] - Xi.vec[q]; }
while ((condition = max_vecteur(U,n)) > e) {
    q=0 ;
     Xi=XS ;
     E = produit_mat_vec(S,Xi,n);
  for (int q = 0; q < n; q++) {
        XS.vec[q] = E.vec[q] + W.vec[q];
        U.vec[q] = XS.vec[q] - Xi.vec[q];
    }
} 
return XS ;

}

int main () {
   
vecteur B ;
matrice A ;
vecteur X0 ;
vecteur soulution ;
float epsilon ;
int i =0 ;
int j = 0;
int carren ;
printf ("donner la longeur de la matrice : \n" );
scanf ("%d",&carren);
for (i=0; i<=carren-1;i++) {
    for (j = 0;j<= carren-1 ; j++) {
printf ("la matrice A, donnez les donnees par ligne : \n") ;
scanf("%f",&A.mat[i][j]);
}}
for (int k = 0 ;k<=carren-1;k++ ) {

    printf("le vecteur B entrez les donnes : \n");
    scanf("%f",&B.vec[k]);
}
for (int h = 0 ;h<=carren-1;h++ ) {
printf("le vecteur X0 entrez les donnes : \n") ;
    scanf("%f",&X0.vec[h]);
}
printf("donnez la presicion epsilon :\n") ;
scanf ("%f",&epsilon);
 soulution = jacobi(A,B,X0,epsilon,carren) ;
 printf("la soulution est : \n");
for (int z =0 ; z<carren; z++) {

    printf("%f    ",soulution.vec[z]);
}
    return 0 ; 
}