//
#include <windows.h>
#include <iostream>
using namespace std;
int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	int d,m,a;
	string mes;
	cout<<"Dame una fecha en este formato: ddmmaaaa";
	scanf("%2d%2d%4d", &d,&m,&a);
	if(m==1)
	    mes="enero";
	else if (m==4)
	    mes="abril";
	else if (m==5)
	    mes="mayo";
	else if (m==6)
	    mes="junio";
	else if (m==7)
	    mes="julio";
	else if (m==8)
        mes="agosto";
    else if (m==9)
        mes="septiembre";
    else if (m==10)
        mes="octubre";
    else if (m==11)
        mes="noviembre";
    else if (m==12)
        mes="diciembre";
    else mes="Mes invalido";
    cout<<"La fecha es: "<<d<<"-"<<mes<<"-"<<a;
    return 0;
}