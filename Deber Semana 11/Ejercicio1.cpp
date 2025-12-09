/*
Ejercicio 1. 
. Cree un programa en C++ que gestione información de YouTubers en una matriz, utilizando una estructura YouTuber que contenga los campos: 
•	nombreCanal, 
•	categoría (tipo de contenido entretenimiento, videojuegos, comedia), 
•	num suscriptores (en millones)
•	ganancia mensual en dólares por cada millón de suscriptores (generar valores randomicos entre 3000 y 8000 dólares) 

El programa debe:
1.	Inicializar la matriz con datos: 
2.	Permitir al usuario ingresar por consola una categoría de búsqueda y mostrar todos los YouTubers de esa categoría, 
    indicando su nombre de canal, posición en la matriz donde se encontró, suscriptores y ganancia mensual en dólares.

3.	Mostrar un reporte final con el total de suscriptores (en millones) que suman todos los youtubers registrados
4.	Mostrar el total de ganancias mensuales (en dólares) de todos los YouTubers registrados.
5.	Asegúrese de que las ganancias se muestren correctamente en dólares.
    crea un codigo sencillo como si lo hiciera alguien que recien esta aprendiendo a programar

*/

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

struct youtuber {
    string nombre_canal;
    string categoria;
    double num_subs;
    double ganancia_mensual;

void mostrarDatos (int x, int xd){
    cout << "Canal: " << nombre_canal << endl;
    cout << "Posicion: ["<< x << "]["<< xd << "]"<< endl;
    cout << "Subsciptores: " << num_subs << " millones" << endl; 
    cout << "Ganancia Mensual: $" << fixed << setprecision(2) << ganancia_mensual << " dolares" << endl;
    cout << "-----------------------" << endl;
}
};

const int filas = 3;
const int columnas = 2;

void datos(youtuber you[filas][columnas]){
you [0][0] = {"Alejandro Vlogs", "entretenimiento", 5.4, 3000.0 + rand() % 5001};
you [0][1] = {"Puchigamer", "videojuegos", 3.1, 3000.0 + rand() % 5001};
you [1][0] = {"Mr best", "entretenimiento", 230, 3000.0 + rand() % 5001};
you [1][1] = {"El rubius", "videojuegos", 40, 3000.0 + rand() % 5001};
you [2][0] = {"Fernanflo", "videojuegos", 38, 3000.0 + rand() % 5001};
you [2][1] = {"Hola soy german", "comedia", 27, 3000.0 + rand() % 5001};
}

void Buscar_Categoria( youtuber you[filas][columnas]){
    string busqueda;
    double totalSubs = 0;
    double totalGanancias = 0;

    cout << "Ingrese la categoria que desea consultar (comedia, entretenimiento, videojuegos): ";

   getline(cin >> ws, busqueda);

    for(int x = 0; x < filas; x ++){
        for(int xd = 0; xd < columnas; xd ++){
            if (you[x][xd].categoria == busqueda){
                you[x][xd].mostrarDatos(x, xd);
                totalSubs += you[x][xd].num_subs;
                totalGanancias += you[x][xd].ganancia_mensual;

            }
        }
    }
     cout << "-- REPORTE FINAL --" << endl;
    cout << "El total de subscriptores es: " << totalSubs << " millones" << endl;
    cout << "El total de ganancias es: $" << fixed << setprecision(2) << totalGanancias << " dolares" << endl;
}

int main (){

    srand(time(0));

    youtuber you[filas][columnas];

    datos(you);
    Buscar_Categoria(you);
    

    return 0;
}