typedef struct
{
    char nombre[20];
    float notas[3];
    float promedio;
}Materia;

typedef struct
{
    char nombre[20];
    int edad;
    int numMaterias;
    Materia materias[10];
}Estudiante;

int menu();
void crearEstudiante(int pos);
void guardarEstudiante(Estudiante *estudiante, int pos);
int leerEstudiantes(Estudiante *estudiantes, int n);
void listarEstudiante();
void leerCadena(char *cadena, int n);
float validarFloatRango(float a, float b);
int buscarEstudiante();
void editarEstudiante();