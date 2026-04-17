typedef struct {
    int paciente[11];
    int volume;
    int acomp[11];
    int local;
    int chave;
}registro;

typedef registro *dados;

void menu(int op, dados vet);
void cadastropac();
void buscapaci();  
void buscaacomp(); 
void menureltorio();

void mergeSort(int a[], int p, int r, int TAM);
void merge(int a[], int p, int q, int r, int TAM);
void printArray(int a[], int size);