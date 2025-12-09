/*
El sistema debe permitir registrar nuevos corredores, 
consultar la lista de inscritos, actualizar el tiempo de un corredor al cruzar la meta 
y dar de baja a un participante si cancela su inscripción.

*/

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

struct corredor {
    int numero;
    string nombre;
    string categoria;
    float tiempoMinutos;
};

corredor inscribirCorredor(){
    corredor x;
    x.numero = 100 + rand() % 401;
    
    cin.ignore();
    
    cout << "Ingrese el nombre del corredor: ";
    getline(cin, x.nombre);

    cout << "Ingrese la categoria (Elite, Amateur, Senior): ";
    getline(cin, x.categoria);

    x.tiempoMinutos = 0.0;

    cout << "Numero del corredor: " << x.numero << endl;
    return x;
}

void verCorredores (const vector<corredor> & participantes){
    if (participantes.empty()){
        cout << "No hay corredores inscritos." << endl;
        return;
    }
    cout << "--- Lista de corredores ---" << endl;
    for (size_t x = 0; x < participantes.size(); x++)
        cout << "Numero: " << participantes[x].numero << " | "
        << "Nombre: " << participantes[x].nombre << " | "
        << "Categoria: " << participantes[x].categoria << " | "
        << "Tiempo: " << participantes[x].tiempoMinutos << " min" << endl;
}

void registrartiempo( vector<corredor>& participantes){
    int numBusqueda;
    bool encontrado = false;

    cout << "Ingrese el numero del corredor: ";
    cin >> numBusqueda;

    for (size_t xd = 0; xd < participantes.size(); xd++){
        if (participantes[xd].numero == numBusqueda){
            cout << "Ingrese el tiempo de llegada (minutos): ";
            cin >> participantes[xd].tiempoMinutos;
            cout << "Tiempo actualizado correctamente." << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Corredor no encontrado." << endl;
    }
}

void eliminarCorredor(vector<corredor> & participantes){
    int numBusqueda;
    bool encontrado = false;

    cout << "Ingrese el numero del corredor que desea eliminar: ";
    cin >> numBusqueda;

    for(size_t x = 0; x < participantes.size(); x++){
        if (participantes[x].numero == numBusqueda){
            participantes.erase(participantes.begin() + x);
            cout << "Corredor eliminado correctamente." << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Corredor no encontrado." << endl;
    }
}

int main (){

    srand(static_cast<unsigned int >(time(0)));
    int opcion = 0;
    vector <corredor> listaDeparticipantes;
    
    do {
        cout << "\n--- Sistema de Registro ---\n";
        cout << "1. Inscribir Corredor\n";
        cout << "2. Ver Lista de Inscritos\n";
        cout << "3. Registrar Tiempo de Llegada\n";
        cout << "4. Eliminar Corredor\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            corredor nuevoParticipante = inscribirCorredor();
            listaDeparticipantes.push_back(nuevoParticipante);
        } else if (opcion == 2) {
            verCorredores(listaDeparticipantes);
        } else if (opcion == 3) {
            registrartiempo(listaDeparticipantes);
        } else if (opcion == 4) {
            eliminarCorredor(listaDeparticipantes);
        } else if (opcion == 5) {
            cout << "Saliendo del sistema....\n";
        } else {
            cout << "Opcion no valida. Ingrese un numero del 1 al 5.\n";
        }
    } while (opcion != 5);

    return 0;
}
