#include <iostream>
#include <windows.h> 
using namespace std; 
int main()
{
SetConsoleOutputCP(CP_UTF8); 
SetConsoleCP(CP_UTF8); 
cout << "Hola. esta es una prueba de limpieza de pantalla.\n";
system("pause");
system("cls");//limpia pantalla 
system("pause"); 
cout << "La pantalla se a limpiado." <<"\n";
return 0;
}