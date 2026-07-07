#include <iostream>
using namespace std;

string pokemonList[12] = {};
int juego;

int poke1[6] = {};
int vidaJ1[6] = {};
int poke2[6] = {};
int vidaJ2[6] = {};
int vidaMax[12] = {};
string ataques[] = {};
int dano[12][2] = {};
int opcion;
string j1, j2;
int actualJ1 = 6, actualJ2 = 6, newSelect, turno, ganador;

// Función para menú de la pelea
int menu()
{
    int opcion;
    cout << "Menu: \n"
         << "1. Usar ataque 1 \n"
         << "2. Usar ataque 2\n"
         << "3. Cambiar pokemon\n"
         << "4. Rendirse \n";
    cout << "Opcion: ";
    cin >> opcion;

    return opcion;
}

// Función Ataque 1
void ataque1()
{
    cout << "Usaste el ataque 1" << endl;
    if (turno == 1)
    {
        vidaJ2[actualJ2] = vidaJ2[actualJ2] - dano[poke1[actualJ1] - 1][0];
        cout << "Vida del rival: " << vidaJ2[actualJ2];
        turno = 2;
    }
    else
    {
        vidaJ1[actualJ1] = vidaJ1[actualJ1] - dano[poke2[actualJ2] - 1][0];
        cout << "Vida del rival: " << vidaJ1[actualJ1];
        turno = 1;
    }
}

// Función Ataque 2
void ataque2()
{
    cout << "Lanzaste el ataque 2" << endl;
    if (turno == 1)
    {
        vidaJ2[actualJ2] = vidaJ2[actualJ2] - dano[poke1[actualJ1] - 1][1];
        cout << "Vida del rival: " << vidaJ2[actualJ2];
        turno = 2;
    }
    else
    {
        vidaJ1[actualJ1] = vidaJ1[actualJ1] - dano[poke2[actualJ2] - 1][1];
        cout << "Vida del rival: " << vidaJ1[actualJ1];
        turno = 1;
    }
}

// Función para cambiar pokemon
void cambio()
{
    // Menú que muestra los pokemon disponibles para cambiar
    cout << "Pokemons disponibles: " << endl;

    if (turno == 1)
    {
        for (int i = 0; i < 6; i++)
        {
            cout << i + 1 << ". Pokemon #" << poke1[i] << " Vida: " << vidaJ1[i] << endl;
        }

        cout << "Escoge un nuevo pokemon: " << endl;
        cin >> newSelect;

        actualJ1 = newSelect - 1;
        turno = 2;
    }
    else
    {
        for (int i = 0; i < 6; i++)
        {
            cout << i + 1 << ". Pokemon #" << poke2[i] << " Vida: " << vidaJ2[i] << endl;
        }

        cout << "Escoge un nuevo pokemon: " << endl;
        cin >> newSelect;

        actualJ2 = newSelect - 1;
        turno = 1;
    }
}

// Función para rendirse
void rendirse()
{
    cout << "Te has rendido " << endl;
    if (turno == 1)
    {
        ganador = 2;
        juego = false;
    }
    else
    {
        ganador = 1;
        juego = false;
    }
}

// Función para opción invalida
void invalido()
{
    cout << "Opcion invalida. Pierdes turno." << endl;
    if (turno == 1)
    {
        turno = 2;
    }
    else
    {
        turno = 1;
    }
}

// Función para la pelea
void pelea()
{
    cout << "Turno del jugador " << turno << endl;

    switch (menu())
    {
    case 1:
        ataque1();
        break;
    case 2:
        ataque2();
        break;
    case 3:
        cambio();
        break;
    case 4:
        rendirse();
        break;
    default:
        invalido();
        break;
    }
}

int main()
{
    pelea();
}