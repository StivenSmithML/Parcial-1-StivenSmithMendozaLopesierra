/* Cifrar y Descifrar mensajes, segun el desplazamiento de letras
* vector char codificacionDecodificacion: contiene todas las letras del abecedario, minusculas 
* como mayusculas
* metodo cifrarMensaje que debe, segun el desplazamiento, cifrar el mensaje
* metodo descifrarMensaje que debe, segun el desplazamiento, descifrar el mensaje
* Todo debe realizarse por punteros
* Debe imprimir el mensaje cifrado y el mensaje descifrado (Que debe ser igual mensaje original)
* EL MENSAJE NO DEBE TENER ESPACIOS EN BLANCO, cuando se le solicite el mensaje
* Ejemplo: digita "HolaComoEstas" cuando se cifre el mensaje debe imprimir algo como esto
* "LCpoGCqCUwxow", y cuando descifre el mensaje de imprimir igual al mensaje original, es decir
* "HolaComoEstas"
* Valor 2 puntos, si realiza de forma correcta los dos metodos
* Valor 1, si solo funciona un solo metodo
* Valor 0, sino funciona ninguno de los dos
*/

#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

char codificacionDecodificacion[] = {
        ' ','A','E','I','O','U','a','e','i','o','u',
        'B','C','D','F','G','H','J','K','L','M','N','P','Q','R','S','T','V','W','X','Y','Z',
        'b','c','d','f','g','h','j','k','l','m','n','p','q','r','s','t','v','w','x','y','z'
};

int contarTamano(char *m) {
    int contador = 0;
    
    while (*(m+contador)!='\0'){
        contador++;
    }
    return contador;
}
// Función para cifrar un mensaje utilizando el cifrado César
void cifrarMensaje(char* m, int desplazamiento,char* code) {
	int tammsg=contarTamano(m);
    int tamalfa=53;

    cout << "Mensaje cifrado: ";
    for (int i=0; i<tammsg; i++){
        for (int j=0;j<tamalfa; j++){
            if (*(m+i)==*(code+j)){
                int nuevapos=j+desplazamiento;
                
                if (nuevapos>=tamalfa){
                    nuevapos=nuevapos-tamalfa;
                }

                *(m+ i)=*(code+nuevapos);
                cout<<*(m+i);
                break; 
            }
        }
    }
    cout<<endl;
}

// Función para descifrar un mensaje utilizando el cifrado César
void descifrarMensaje(char* m, int desplazamiento, char* code) {
	int tammsg=contarTamano(m);
    int tamalfa=53;

    for (int i=0; i<tammsg; i++) {
        for (int j=0; j<tamalfa; j++) {
            if (*(m+i) == *(code+j)) {
                int nuevapos=j-desplazamiento;
                
                if (nuevapos<0) {
                    nuevapos=nuevapos+tamalfa;
                }

                *(m+i)=*(code+nuevapos);
                cout<<*(m+i);
                break;
            }
        }
    }
}

int main() {
    char mensaje[100];
    int d=0;
    int op=0;
    cout<<"Digite mensaje a cifrar(sin espacios): "; cin>>mensaje;
    cout<<"Digite desplazamiento: "; cin>>d;

    cifrarMensaje(mensaje, d, codificacionDecodificacion);

    cout<<"\n--- MENU DE DESCIFRADO ---" << endl;
    cout<<"Desea que el mensaje se descifre de manera manual(1) o automatica(2)?: "; 
    cin>>op;

    switch(op){
        case 1:
            cout<<"Digite exactamente el cifrado anterior: "; 
            cin>>mensaje;
            cout<<"El mensaje descifrado es: ";
			descifrarMensaje(mensaje, d, codificacionDecodificacion);
            break;
        case 2:
            cout<<"El mensaje descifrado es: "; 
			descifrarMensaje(mensaje, d, codificacionDecodificacion);
            break;
        default:
            cout<<"Opcion invalida. Realizando descifrado automatico: ";
            descifrarMensaje(mensaje, d, codificacionDecodificacion);
            break;
    }

    cout<<"\n\nPresione cualquier tecla para salir...";
    _getch();

    return 0;
}
