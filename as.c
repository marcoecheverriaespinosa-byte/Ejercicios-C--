#include <stdio.h>

int main (int argc, char *argv[]) {
    int estudiantes=5; 
    int asignaturas=3;

char asignatura [3] [20] ={"matematicas","fisica","quimica"};
    float calificaciones[5][3];
    float promedioEstudiante[5] = {0};
    float promedioAsignatura[3] = {0};
    int aprobados[3] = {0};
    int reprobados[3] = {0};
    
    float maxEstudiante[5], minEstudiante[5];
    float maxAsignatura[3], minAsignatura[3];

    for (int i = 0; i < 5; i++) {
        printf("Estudiante %d:\n", i + 1);
        for (int j = 0; j < 3; j++) {
            do {
                printf("  Calificacion en asignatura %d %s : ", j + 1, asignatura[j]);
                
                scanf("%f", &calificaciones[i][j]);
                if (calificaciones[i][j] < 0 || calificaciones[i][j] > 10 )
                    printf("  ¡Calificación inválida! Intente nuevamente.\n");
            } while (calificaciones[i][j] < 0 || calificaciones[i][j] > 10);
        }
    }

    
    for (int i = 0; i < 5; i++) {
        float suma = 0;
        maxEstudiante[i] = calificaciones[i][0];
        minEstudiante[i] = calificaciones[i][0];

        for (int j = 0; j < 3; j++) {
            float nota = calificaciones[i][j];
            suma += nota;

        
            promedioAsignatura[j] += nota;

            if (nota >= 6) {
                aprobados[j]++;
            } else {
                reprobados[j]++;
            }

            if (nota > maxEstudiante[i]) maxEstudiante[i] = nota;
            if (nota < minEstudiante[i]) minEstudiante[i] = nota;
        }
        promedioEstudiante[i] = suma / 3;
    }

    for (int j = 0; j < 3; j++) {
        promedioAsignatura[j] /= 5;

        maxAsignatura[j] = calificaciones[0][j];
        minAsignatura[j] = calificaciones[0][j];

        for (int i = 1; i < 5; i++) {
            float nota = calificaciones[i][j];
            if (nota > maxAsignatura[j]) maxAsignatura[j] = nota;
            if (nota < minAsignatura[j]) minAsignatura[j] = nota;
        }
    }

    
    printf("\nnotas\n");


    for (int i = 0; i < 5; i++) {
        printf("Estudiante %d -> Promedio: %.2f | Max: %.2f | Min: %.2f\n",
            i + 1, promedioEstudiante[i], maxEstudiante[i], minEstudiante[i]);
    }

    printf("\n");


    for (int j = 0; j < 3; j++) {
        printf("Asignatura %d -> Promedio: %.2f | Max: %.2f | Min: %.2f | Aprobados: %d | Reprobados: %d\n",
            j + 1, promedioAsignatura[j], maxAsignatura[j], minAsignatura[j], aprobados[j], reprobados[j]);
    }

    return 0;
}