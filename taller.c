#include <stdio.h>

int main(){
    int A=5;
    int B=3;
    float notas[5][3];
    int i,j;

    printf("Sistema de Calificaciones\n");
    printf("Estudiantes: %d\n", A);
    printf("Asignaturas: %d\n", B);

    for(i=0; i<A; i++){
        printf("Estudiante %d\n", i+1);
        for(j=0; j<B; j++){
            do{
                printf("Asignatura %d: ", j+1);
                scanf("%f", &notas[i][j]);
                if(notas[i][j]<0||notas[i][j]>10){
                    printf("Nota invalida, ingrese nota entre 0 y 10\n");
                }
            }while(notas[i][j]<0||notas[i][j]>10);
        }
    }

    for(i=0; i<A; i++){
        promedioEst[i]=0;
        for(j=0; j<B; j++){
            promedioEst[i]+=notas[i][j];
        }
        promedioEst[i]=promedioEst[i]/B;
    }

    for(j=0; j<B; j++){
        promedioAsig[j]=0;
        for(i=0; i<A; i++){
            promedioAsig[j]+=notas[i][j];
        }
        promedioAsig[j]=promedioAsig[j]/A;
    }
for(i=0; i<A; i++){
        maxEst[i]=notas[i][0];
        minEst[i]=notas[i][0];
        for(j=1; j<B; j++){
            if(notas[i][j]>maxEst[i]) maxEst[i]=notas[i][j];
            if(notas[i][j]<minEst[i]) minEst[i]=notas[i][j];
        }
    }

    for(j=0; j<B; j++){
        maxAsig[j]=notas[0][j];
        minAsig[j]=notas[0][j];
        for(i=1; i<A; i++){
            if(notas[i][j]>maxAsig[j]) maxAsig[j]=notas[i][j];
            if(notas[i][j]<minAsig[j]) minAsig[j]=notas[i][j];
        }
    }
    return 0;
}
