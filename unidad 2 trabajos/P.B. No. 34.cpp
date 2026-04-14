#include <windows.h>
#include <iostream>
using namespace std;
int main ()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	char c;
	int option;
	cout<<"Dime un valor binario 0/1; ";
	cin>>c;
	switch(c)
	{ 
	  case '0':
	   	cout<<"Falso o apagado\n";
	   	break;
	  case '1':
	   	cout<<"Cierto o encendido\n";
	   	break;
	  default:
	    cout<<"Tecleaste un valor icorrecto\n";
	}
	
	system("pause");
	system("cls");
	cout<<"1.- QUIMICA\n";
	cout<<"2.- FISICA\n";
	cout<<"3.- MATEMATICAS\n";
	cout<<"4.- RECREO\n";
	cout<<"5.-SELECCIONA UNA OPCION: ";
	cin>>option;
	switch(option)
	{
		case 1:
			cout<<"SELECCIONASTE QUIMICA";
			break;
		case 2:cout<<"SELECCIONASTE FISICA";
			break;
		case 3:cout<<"SELECCIONASTR MATEMATICAS";
				break;
		case 4:cout<<"SELECCIONATE RECREO";
			break;
		default:
			cout<<"\aSELECCIONASTE UNA OPCIION NO VALIDA";
	}
		return 0;
}