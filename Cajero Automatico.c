#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <windows.h>
#include <time.h>

//Funciones Principales para el color y la posicion del puntero.
void Color(int Background, int Text){
	HANDLE Console = GetStdHandle(STD_OUTPUT_HANDLE);
	int    New_Color= Text + (Background * 16); 
	SetConsoleTextAttribute(Console, New_Color); 
}
enum Colors { 
	BLACK = 0, BLUE = 1, GREEN = 2, CYAN = 3, RED = 4, MAGENTA = 5, BROWN = 6, LGREY = 7, DGREY = 8, LBLUE = 9, LGREEN = 10, LCYAN = 11, LRED = 12, LMAGENTA = 13, YELLOW = 14, WHITE = 15
};

void gotoxy(int x, int y){
	 HANDLE hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD dwPos;
    dwPos.Y = y;
    dwPos.X = x;
    SetConsoleCursorPosition(hcon, dwPos);
}

		int h;
		int q = 0, totalq = 0;

//Datos del Sistema (Para cambiar la contraseña)
char usuario[50] = "Aaron Hernandez",  cedula[50]  = "402-0000000-4", cajero[50] = "Automatico", estado[50], cuenta[50] = "AH25092003", DIA[5] = "25", MES[5] = "09", ANO[10] = "2003";
char nombre_transf[50], cedula_transf[50], cuenta_transf[50], telefono[50], operador[50], op_cadena[5], usuariox[50], cedulax[50], cuentax[50], pinx[50], idex[10], diax[5], anox[10], op_movimiento[100];



//Variables Inicio Sesion
 
char IDE[10] = "2022-0001", ide[10], PASS[50] = "12345", pass[50], pin[50], cont_nueva[50], cont_confirmar[50];
int op_menu, op_consul, op_general, op_retir, ticket = 1, op_refa, recarga, op_cambios, op_abon;

//Variables con Datos

//Variables de Contabilidad
float cantidad, x, y, z, p;

//Variables que contendran los datos del bacance actual, prestamos y todo eso
float balance = 0, pretamo = 0, abono, prestamo, prestamopago, temporalantes, temporalprestamo;

//Variables de Movimientos realizados
float c1,c2,c3,c4,c5,c6,c7,c8,c9,c10;
char e1[50], e2[50], e3[50], e4[50], e5[50], e6[50], e7[50], e8[50], e9[50], e10[50];

void factura(){
	int i;
	system("cls");
	Color(0,11);
	for(i=5;i<45;i++){gotoxy(i,1); Sleep(5); printf("_"); }
	for(i=2;i<28;i++){gotoxy(4,i); Sleep(5); printf("|"); }
	for(i=2;i<28;i++){gotoxy(45,i); Sleep(5); printf("|"); }
	Sleep(500);
	gotoxy(18,3); Color(0,2); printf("FACTURA DIGITAL");
	Color(0,11);
	for(i=5;i<45;i++){gotoxy(i,4); Sleep(5); printf("_"); }

	gotoxy(6,6); Sleep(500); Color(0,6); printf("IDE     : "); Color(0,15); printf("%s", IDE);
	//Fecha y hora
time_t tiempo = time(0);
        struct tm *tlocal = localtime(&tiempo);
        char fecha[128], hora[128];		
        strftime(fecha,128,"          %d/%m/%y",tlocal);
        strftime(hora,128,"          %H:%M",tlocal);   
	Color(0,15);
    gotoxy(26,6); Sleep(500); printf("%s", fecha);
    Color(0,6);
	gotoxy(26,6); printf("Fecha   : ");
    Color(0,15);
	gotoxy(26,7); Sleep(500); printf("%s", hora);
	Color(0,6);
	gotoxy(26,7); printf("Hora    : "); 
	    
gotoxy(6,7); Sleep(500); printf("Ticket  : "); Color(0,15); printf("%i", ticket); 	Color(0,6);
gotoxy(6,9); Sleep(500); printf("Usuario   : "); Color(0,15); printf("%s", usuariox); Color(0,6);
gotoxy(6,10); Sleep(500); printf("Cedula    : "); Color(0,15); printf("%s", cedulax); Color(0,6);
gotoxy(6,11);Sleep(500);  printf("Cuenta    : "); Color(0,15); printf("%s", cuentax); Color(0,6);
gotoxy(6,12); Sleep(500); printf("Cajero    : "); Color(0,15); printf("%s", cajero);	Color(0,6);

Color(0,11);
for(i=5;i<45;i++){gotoxy(i,13); Sleep(5); printf("_"); }
Color(0,2);
gotoxy(16,15); Sleep(500); Color(0,2); printf("MOVIMIENTO REALIZADO"); 
Color(0,11);
for(i=5;i<45;i++){gotoxy(i,16); Sleep(5); printf("_"); }

Color(0,6);
gotoxy(6,18); Sleep(500); printf("Total Depositado    : RD$ "); Color(0,15); printf("%.2f", x); Color(0,6);
gotoxy(6,19); Sleep(500); printf("Total Retirado      : RD$ "); Color(0,15); printf("%.2f", y); Color(0,6);
gotoxy(6,20); Sleep(500); printf("Total Trasferido    : RD$ "); Color(0,15); printf("%.2f", z); Color(0,6);
gotoxy(6,21); Sleep(500); printf("Total Prestamo      : RD$ "); Color(0,15); printf("%.2f", p); Color(0,6);
gotoxy(18,23); Sleep(500); printf("Estado    : "); Color(0,15); printf("%s  ", estado);

float total;
total = x+y+z+p;
Color(0,6);
gotoxy(18,24); Sleep(500); Color(0,6); printf("Total     : RD$ "); Color(0,15); printf("%.2f  ", total);

Color(0,2);
gotoxy(18,26); Sleep(500); printf("BANCO OFORTUNY"); 

Color(0,11);
for(i=5;i<45;i++){gotoxy(i,27); Sleep(5); printf("_"); }

if (c1 == 0){
		recarga = 0;
	c1 = total;
	strcpy(e1, estado);
}
else if (c2 == 0 && c1 > 0){
		recarga = 0;
	c2 = total;
	strcpy(e2, estado);
}
else if (c3 == 0 && c2 > 0){
		recarga = 0;
	c3 = total;
	strcpy(e3, estado);
}
else if (c4 == 0 && c3 > 0){
		recarga = 0;
	c4 = total;
	strcpy(e4, estado);
}
else if (c5 == 0 && c4 > 0){
		recarga = 0;
	c5 = total;
	strcpy(e5, estado);
}
else if (c6 == 0 && c5 > 0){
		recarga = 0;
	c6 = total;
	strcpy(e6, estado);
}
else if (c7 == 0 && c6 > 0){
		recarga = 0;
	c7 = total;
	strcpy(e7, estado);
}
else if (c8 == 0 && c7 > 0){
		recarga = 0;
	c8 = total;
	strcpy(e8, estado);
}
else if (c9 == 0 && c8 > 0){
		recarga = 0;
	c9 = total;
	strcpy(e9, estado);
}
else if (c10 == 0 && c9 > 0){
		recarga = 0;
	c10 = total;
	strcpy(e10, estado);
}

else if (c1 > 0 && c10 > 0){
	c1 = 0; c2 = 0;	c3 = 0; c4 = 0;	c5 = 0; c6 = 0;	c7 = 0; c8 = 0;	c9 = 0; c10 = 0;	
	strcpy(e1, ""); strcpy(e2, ""); strcpy(e3, ""); strcpy(e4, ""); strcpy(e5, ""); strcpy(e6, ""); strcpy(e7, ""); strcpy(e8, ""); strcpy(e9, ""); strcpy(e10, "");
	
	c1 = total;
	strcpy(e1, estado);
}

gotoxy(62, 18); Color(0,11); printf("< MENSAJE >");
if (strcmp(estado, "Transferencia") == 0){strcpy (estado, "SU TRANSFERENCIA"); gotoxy(60, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2); printf("SE HA REALIZADO CON EXITO");}
else if (strcmp(estado, "Deposito") == 0){strcpy (estado, "SU DEPOSITO"); gotoxy(62, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2);  printf("SE HA REALIZADO CON EXITO");}
else if (strcmp(estado, "Retiro") == 0){strcpy (estado, "SU RETIRO"); gotoxy(63, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2);  printf("SE HA REALIZADO CON EXITO"); }
else if (strcmp(estado, "Prestamo") == 0){strcpy (estado, "SU PRESTAMO"); gotoxy(62, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2);  printf("SE HA REALIZADO CON EXITO"); }
else if (strcmp(estado, "Abono y Deposito") == 0){strcpy (estado, "SU ABONO Y DEPOSITO"); gotoxy(58, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2);  printf("SE HA REALIZADO CON EXITO"); }
else if (strcmp(estado, "Abono") == 0){strcpy (estado, "SU ABONO"); gotoxy(63, 20); Color(0,15); printf("%s", estado); gotoxy(55, 21); Color(0,2);  printf("SE HA REALIZADO CON EXITO"); }
else {gotoxy(61, 20); Color(0,4);printf("HUBO UN ERROR");}

Color(0,11);
for(i=54;i<80;i++){gotoxy(i,9); printf("_"); }
for(i=53;i<80;i++){gotoxy(i,16); printf("_"); }
for(i=7;i<17;i++){gotoxy(80,i); printf("|"); }
for(i=7;i<17;i++){gotoxy(53,i); printf("|"); }
for(i=54;i<80;i++){gotoxy(i,6); printf("_"); }

Color(0,2);
gotoxy(65,8); printf("MENU"); 
Color(0,6);
gotoxy(55,11); Color(0,2); printf("(1)"); Color(0,6); printf(" Volver al Inicio");
gotoxy(55,12); Color(0,2); printf("(2)"); Color(0,6); printf(" Salir"); 	
gotoxy(55,14); Color(0,6); printf("Opcion: ");
gotoxy(63,14); Color(0,15); scanf("%i", &op_refa);


switch(op_refa){
	case 1: 
	strcpy (estado, "");
	system("cls");
return menu();
	break;
	
	case 2:
		strcpy (estado, "");
		system("cls");
		int i;
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(46,13); Color(0,4);	printf("Cerrando "); Color(0,15); printf("%i", i);
		}
		break;
		
	default: 
	strcpy (estado, "");
	system("cls");
return menu();
	break;
			
}

}


void movimiento(){
system("cls");
	int i, s;
		Color(0,2);
	gotoxy(16,1); printf("MOVIMIENTOS REALIZADOS RECIENTEMENTE");
		Color(0,11);
	for(i=7;i<63;i++){gotoxy(i,2); printf("_");  }
	for(i=6;i<63;i++){gotoxy(i,5); printf("_"); gotoxy(i,7); printf("_"); gotoxy(i,9); printf("_"); gotoxy(i,11); printf("_");gotoxy(i,13); printf("_");   gotoxy(i,15); printf("_"); gotoxy(i,17); printf("_");gotoxy(i,19); printf("_");gotoxy(i,21); printf("_");  gotoxy(i,23); printf("_"); gotoxy(i,25); printf("_"); }
	s = 1;
	for(i=3;i<26;i++){gotoxy(6,i); printf("|"); gotoxy(38,i); printf("|"); gotoxy(63,i); printf("|");}
	for(i=3;i<26;i++){gotoxy(10,i); printf("|");}
	
	for(i=10;i<21;i++){ gotoxy(88, i); printf("|");}
	for(i=64;i<88;i++){gotoxy(i,9); printf("_"); gotoxy(i,20); printf("_"); gotoxy(i,12); printf("_");  }
	
	Color(0, 4);
	gotoxy(7,4); printf("-N%c", 248); 
	gotoxy(20,4); printf("CANTIDAD"); gotoxy(44,4); printf("TIPO o ESTADO"); gotoxy(72,11); printf("< MENU >"); Color(0,6); gotoxy(66,14); printf("1. Retroceder");gotoxy(66,15); printf("2. Salir");
	Color(0,6);
	for(i=5;i<25;i++){gotoxy(8,i+=1); printf("%i", s++);}
	
	
if (c1 > 0){
		
	Color(0, 15);
	gotoxy(12, 6); printf("RD$ %.2f", c1);
	Color(0, 6);
	gotoxy(40, 6); printf("%s", e1);
}

if (c2 > 0){
		
	Color(0, 15);
		gotoxy(12, 8); printf("RD$ %.2f", c2);
	Color(0, 6);
	gotoxy(40, 8); printf("%s", e2);
}

if (c3 > 0){
	
	Color(0, 15);
		gotoxy(12, 10); printf("RD$ %.2f", c3);
	Color(0, 6);
	gotoxy(40, 10); printf("%s", e3);
}

if (c4 > 0){
		
	Color(0, 15);
		gotoxy(12, 12); printf("RD$ %.2f", c4);
	Color(0, 6);
	gotoxy(40, 12); printf("%s", e4);
}

if (c5 > 0){
	
	Color(0, 15);
		gotoxy(12, 14); printf("RD$ %.2f", c5);
	Color(0, 6);
	gotoxy(40, 14); printf("%s", e5);
}

if (c6 > 0){
	
	Color(0, 15);
		gotoxy(12, 16); printf("RD$ %.2f", c6);
	Color(0, 6);
	gotoxy(40, 16); printf("%s", e6);
}

if (c7 > 0){
		
	Color(0, 15);
		gotoxy(12, 18); printf("RD$ %.2f", c7);
	Color(0, 6);
	gotoxy(40, 18); printf("%s", e7);
}

if (c8 > 0){
	
	Color(0, 15);
		gotoxy(12, 20); printf("RD$ %.2f", c8);
	Color(0, 6);
	gotoxy(40, 20); printf("%s", e8);
}

if (c9 > 0){
		
	Color(0, 15);
		gotoxy(12, 22); printf("RD$ %.2f", c9);
	Color(0, 6);
	gotoxy(40, 22); printf("%s", e9);
}

if (c10 > 0){
		
	Color(0, 15);
		gotoxy(12, 24); printf("RD$ %.2f", c10);
	Color(0, 6);
	gotoxy(40, 24); printf("%s", e10);
}	





Color(0,4); gotoxy(66,18); printf("Opcion: "); Color(0,15);  scanf("%s", &op_movimiento);
if (strcmp(op_movimiento, "1") == 0){
	return plantilla_consulta();
		
}
	
if (strcmp(op_movimiento, "2") == 0){
	system("cls");
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(50,13); Color(0,4);	printf("Cerrando "); Color(0,15); printf("%i", i);
		}		
	}
	


else {
	return plantilla_consulta();
	
}	

}



void plantilla_preguntas(){
	int i;
	Color(0,11);
	for(i=29;i<80;i++){gotoxy(i,1); printf("_"); }
	for(i=29;i<80;i++){gotoxy(i,15); printf("_"); }
	for(i=38;i<71;i++){gotoxy(i,4); printf("_"); }
	for(i=2;i<5;i++){gotoxy(37,i); printf("|"); gotoxy(71, i); printf("|");}
	for(i=2;i<16;i++){gotoxy(28,i); printf("|"); gotoxy(80, i); printf("|");}

		char key = (char)175;
	gotoxy(48, 6);	Color(0,6); printf("> PREGUNTAS <");
	gotoxy(48, 10);	Color(0,6); printf("> RESPUESTA <");
	gotoxy(33, 12);	Color(0,6); printf("%c", key);
for(i=35;i<74;i++){gotoxy(i, 13); Color(0,6); printf("-");}
	
}

void plantilla_inicial(){
	do{	
	int i;
	system("cls");
	Color(0,11);
	for(i=30;i<80;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_"); gotoxy(i, 14); printf("_");}
	for(i=3;i<18;i++){gotoxy(29, i); printf("|"); gotoxy(80, i); printf("|"); }	
	for(i=3;i<15;i++){gotoxy(35, i); printf("|"); gotoxy(74, i); printf("|");}
	int r;
	for (r = 5; r<12; r+=3){for(i=30;i<35;i++){gotoxy(i, r); printf("_");}}
	for (r = 5; r<12; r+=3){for(i=75;i<80;i++){gotoxy(i, r); printf("_");}}
	
	Color(0,4);
	for (i = 3; i<14; i+=2){ i++; gotoxy(31,i); printf("( )"); }
	r = 1;
	for (i = 4; i<14; i+=3){gotoxy(32, i); printf("%i", r++);}
	for (i = 3; i<14; i+=2){ i++; gotoxy(76,i); printf("( )"); }
	for (i = 4; i<14; i+=3){gotoxy(77, i); printf("%i", r++);}
	
	Color(0,2);
	gotoxy(47, 1); printf ("PANTALLA DIGITAL");
	
	Color(0,6);
	gotoxy(38, 4); printf("RD$ 500");
	gotoxy(38, 7); printf("RD$ 1,000");
	gotoxy(38, 10); printf("RD$ 2,000");
	gotoxy(38, 13); printf("RD$ 5,000");
	
	gotoxy(63, 4); printf("RD$ 7,000");
	gotoxy(62, 7); printf("RD$ 10,000");
	gotoxy(62, 10); printf("RD$ 15,000");
	gotoxy(68, 13); printf("Otra");
	gotoxy(58, 16); Color(0,6); printf("Estado: "); Color(0,15); printf("%s", estado);
	
gotoxy(36, 16); Color(0,4); printf("Opcion> "); Color(0,15); scanf("%i", &op_general);

	if (op_general == 1){cantidad = 500;} else if (op_general == 2){cantidad = 1000;} else if (op_general == 3){cantidad = 2000;} else if (op_general == 4){cantidad = 5000;}
	else if (op_general == 5){cantidad = 7000;} else if (op_general == 6){cantidad = 10000;} else if (op_general == 7){cantidad = 15000;}
	else if (op_general == 8){system("cls"); 
	
	Color(0,11); 
	for(i=3;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 11); printf("_"); }	
	
	Color(0,4); 
	gotoxy(44,5);printf("< DIGITE LA CANTIDAD >"); 
	gotoxy(48,7); printf("RD$ "); Color(0,15); 	scanf("%f", &cantidad); 
	Sleep(20);
	Color(0,2); 
	gotoxy(50,10); printf("Espere...");
	Sleep(5000);
}

}while(op_general <= 0 || op_general >= 9);


}
void plantilla_abonar(){
		Color(0,11); 
		int i;
	for(i=3;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 11); printf("_"); }	
	
	Color(0,4); 
	gotoxy(44,5);printf("< DIGITE LA CANTIDAD >"); 
	gotoxy(48,7); printf("RD$ "); Color(0,15); 	scanf("%f", &cantidad); 	
		
		
	}
plantilla_meca_abono(){
	do{
h = 0;		
			system("cls");
			Color(0,11); 
		int i;
	for(i=1;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 3); printf("_"); gotoxy(i, 11); printf("_"); gotoxy(i, 0); printf("_"); }	
	
	Color(0,2); 
	gotoxy(40,2);printf("< MECANISMO DE ABONO BANCARIO >"); 
	Color(0,4); 
	gotoxy(45,5);printf("< CANTIDAD A ABONAR >"); 
	gotoxy(36,10); Color(0,2); printf("FALTANTE: RD$ ");  Color(0,15); printf("%.2f", prestamopago);
	gotoxy(48,6);  Color(0,6);  printf("RD$ "); Color(0,15);  scanf("%f", &cantidad); 


	if(cantidad > prestamopago){
		h = 4;
				system("cls");
			Color(0,11); 
		int i;
	for(i=1;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 3); printf("_"); gotoxy(i, 11); printf("_"); gotoxy(i, 0); printf("_"); }	
	
	Color(0,2); 
	gotoxy(40,2);printf("< MECANISMO DE ABONO BANCARIO >"); 
	Color(0,4); 
	gotoxy(37,7);printf("LO QUE ABONA ES MAYOR DE LO QUE DEBE"); 
	gotoxy(36,10); Color(0,2); printf("FALTANTE: RD$ ");  Color(0,15); printf("%.2f", prestamopago);
	getch();	
	}
	
	
	else {
		system("cls");
			Color(0,11); 
		int i;
	for(i=1;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 3); printf("_"); gotoxy(i, 11); printf("_"); gotoxy(i, 0); printf("_"); }	
	Color(0,2); 

	if (abono == 0){
		temporalprestamo = prestamopago;
	}
	
	temporalantes = prestamopago;
	prestamopago -= cantidad;
	abono += cantidad;
	
	
	gotoxy(40,2);printf("< MECANISMO DE ABONO BANCARIO >"); 
	Color(0,2); 
	gotoxy(47,6);printf("GUARDARNDO SU ABONO");
	Color(0,4); 
	gotoxy(50,7);printf("Espere...");
	Sleep(5000);
	gotoxy(36,9); Color(0,6); printf("ANTES: RD$ ");  Color(0,15); printf("%.2f", temporalantes);
	gotoxy(36,10); Color(0,2); printf("AHORA: RD$ ");  Color(0,15); printf("%.2f", prestamopago);
	h = 2;
	getch();

	}
if (abono > 0 && prestamopago == 0){
		temporalprestamo = 0;
		prestamo = 0;
		abono = 0;
		prestamopago = 0;
	}		
	
}while(h == 4);
}
	

void plantilla_consulta(){
do{
	system("cls");
	h = 0;
	int i, r = 1;
	Color(0, 11);
		for(i=1;i<16;i++){gotoxy(29, i); printf("|"); gotoxy(79, i); printf("|"); }
		for(i=4;i<13;i++){gotoxy(35, i); printf("|"); }	
		for(i=13;i<16;i++){gotoxy(46, i); printf("|"); }	
		
		for(i=6;i<12;i++){gotoxy(60, i); printf("|"); gotoxy(66, i); printf("|");}		
	for(i=30;i<79;i++){gotoxy(i, 0); printf("_"); gotoxy(i, 3); printf("_"); }
for(i=30;i<46;i++){gotoxy(i, 15); printf("_");} for(i=47;i<79;i++){gotoxy(i, 15); printf("_");}
	for(i=36;i<46;i++){gotoxy(i, 12); printf("_");} 
Color(0, 4);
for (i = 4; i<12; i+=2){ i++; gotoxy(31,i); printf("( )"); }	
Color(0, 2);
for (i = 5; i<12; i+=3){gotoxy(32, i); printf("%i", r++);}
Color(0, 11);
for (r = 6; r<14; r+=3){for(i=30;i<35;i++){gotoxy(i, r); printf("_");}}	

r = 4;
Color(0, 4);
for (i = 6; i<11; i+=2){ i++; gotoxy(62,i); printf("( )"); }
Color(0, 2);	
for (i = 7; i<12; i+=3){gotoxy(63, i); printf("%i", r++);}
Color(0, 11);
for (r = 5; r<12; r+=3){for(i=61;i<66;i++){gotoxy(i, r); printf("_");}}	


  gotoxy(40,2); Color(0, 2); printf("< MENU DE CONSULTA PRINCIPAL >");
  gotoxy(37,5); Color(0, 6); printf("Balance Actual");
  gotoxy(37,8); Color(0, 6); printf("Balance Prestamo");
  gotoxy(37,11); Color(0, 6); printf("Movimiento Reciente");
  gotoxy(68,7); Color(0, 6); printf("Regresar");
  gotoxy(68,10); Color(0, 6); printf("Salir"); 
 gotoxy(31,14); Color(0, 4); printf("Opcion: "); Color(0, 15); scanf("%i", &op_consul);	
  
  switch(op_consul){
  	
case 1:
	system("cls");
	  		Color(0,11);
	for(i=3;i<14;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 5); printf("_"); gotoxy(i, 2); printf("_"); gotoxy(i, 13); printf("_");}	
	gotoxy(42, 4); Color(0,2); printf("< CONSULTANDO SU BALANCE >");
Color(0,12);
if (balance < 0){
	balance = 0;
}
	gotoxy(47, 8); printf("< DINERO ACTUAL >"); Color(0,6);	gotoxy(42, 10); printf("RD$ "); Color(0,15); printf("%.2f", balance); 	
  	h = 9;	
  	getch();
  		break;
	

	
case 2:	
do{
h = 0;
	system("cls");
	  		Color(0,11);
	for(i=3;i<14;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 5); printf("_"); gotoxy(i, 2); printf("_"); gotoxy(i, 13); printf("_");}	
	gotoxy(42, 4); Color(0,2); printf("< CONSULTANDO SU PRESTAMO >");
Color(0,12);
	gotoxy(45, 6); printf("< DATOS DEL PRESTAMO >");
	
	//Operaciones
	prestamopago = prestamo - abono;
	if (prestamopago == 0){
		prestamo = 0;
		abono = 0;
	} 
	Color(0,6);	gotoxy(37, 8); printf("TOTAL DEL PRESTAMO RD$: "); Color(0,15); printf("%.2f", prestamo); 
	Color(0,6);	gotoxy(37, 9); printf("TOTAL ABONADO RD$: "); Color(0,15); printf("%.2f", abono);	
	Color(0,12);	gotoxy(47, 11); printf("< TOTAL FALTANTE >"); gotoxy(40, 12); Color(0,6); printf("       RD$ "); Color(0,15); printf("%.2f", prestamopago);	
  	
  	for(i=5;i<15;i++){gotoxy(85, i); printf("|"); gotoxy(105, i); printf("|");}
	for(i=86;i<105;i++){gotoxy(i, 4); printf("_"); gotoxy(i, 7); printf("_"); gotoxy(i, 14); printf("_"); }
	gotoxy(90, 6); Color(0,2); printf("< MENU >");
	gotoxy(88, 9); Color(0,6); printf("1. Abonar"); 	gotoxy(88, 10); Color(0,6); printf("2. Regresar"); 	gotoxy(88, 11); Color(0,6); printf("3. Salir"); 
	gotoxy(88, 13); Color(0,4); printf("Opcion: "); Color(0,15); scanf("%i", &op_abon);
	
switch(op_abon){
	case 1:

  	if (prestamopago > 0 ){
plantilla_meca_abono();
}

else if (prestamopago == 0){
		system("cls");
			Color(0,11); 
	for(i=1;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 3); printf("_"); gotoxy(i, 11); printf("_"); gotoxy(i, 0); printf("_"); }	
	
	Color(0,2); 
	gotoxy(40,2);printf("< MECANISMO DE ABONO BANCARIO >"); 
	Color(0,4);
	gotoxy(41,7);printf("USTED NO DEBE NINGUN PRESTAMO"); 
	Color(0,4); 
	h = 9;
	
	getch();
}
		break;
		
	
	//Solo falta este: Movimintos
		case 2: 
	h = 9;
			break;
			
		
		
		
			case 3:
	system("cls");
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(50,13); Color(0,4);	printf("Cerrando "); Color(0,15); printf("%i", i);
		}				
				break;
}
}while(h == 2 || op_abon >= 4);	  			 

	  	break;	
 
		  
		  	
case 3:
	movimiento();
  		break;
  		
  		
case 4:
	return menu();
  		break;
case 5:
	system("cls");
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(50,13); Color(0,4);	printf("Cerrando "); Color(0,15); printf("%i", i);
		}
  		break;	
		  
  		   		
  }
  

}while(h == 9 || op_consul >= 6 );

}

void plantilla_cuestion(){
	int i;
		system("cls");
	Color(0,11);
	for(i=29;i<80;i++){gotoxy(i,1); printf("_"); }
	for(i=29;i<80;i++){gotoxy(i,15); printf("_"); }
	for(i=38;i<71;i++){gotoxy(i,4); printf("_"); }
	for(i=2;i<5;i++){gotoxy(37,i); printf("|"); gotoxy(71, i); printf("|");}
	for(i=2;i<16;i++){gotoxy(28,i); printf("|"); gotoxy(80, i); printf("|");}
}


void menu(){
do{	
		system("cls");
gotoxy(80,22); Color(0,4); printf("< DESARROLLADOR DEL SISTEMA >");
gotoxy(86,23); Color(0,15); printf("Aaron  Hernandez");
gotoxy(88,24); Color(0,15); printf("809-613-5721");

		int i;
		Color(0,11);
	for(i=30;i<80;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_"); gotoxy(i, 14); printf("_");}
	for(i=3;i<18;i++){gotoxy(29, i); printf("|"); gotoxy(80, i); printf("|"); }	
	for(i=3;i<15;i++){gotoxy(35, i); printf("|"); gotoxy(74, i); printf("|");}
	int r;
	for (r = 5; r<12; r+=3){for(i=30;i<35;i++){gotoxy(i, r); printf("_");}}
	for (r = 5; r<12; r+=3){for(i=75;i<80;i++){gotoxy(i, r); printf("_");}}
	
	Color(0,4);
	for (i = 3; i<14; i+=2){ i++; gotoxy(31,i); printf("( )"); }
	
	r = 1;
	for (i = 4; i<14; i+=3){gotoxy(32, i); printf("%i", r++);}
	
	for (i = 3; i<14; i+=2){ i++; gotoxy(76,i); printf("( )"); }
	for (i = 4; i<14; i+=3){gotoxy(77, i); printf("%i", r++);}
	
	Color(0,2);
	gotoxy(38, 1); Color(0,2); printf ("CAJERO AUTOMATICO DE BANCO OFORTUNY");
	Color(0,6);
	gotoxy(38, 4); printf("Consultar");
	gotoxy(38, 7); printf("Depositar");
	gotoxy(38, 10); printf("Transferir");
	gotoxy(38, 13); printf("Retirar");
	gotoxy(64, 4); printf("Prestamo");
	gotoxy(64, 7); printf("Recargas");
	gotoxy(67, 10); printf("Otros");
	gotoxy(67, 13); printf("Salir");
	gotoxy(36, 16); Color(0,4); printf("Opcion> ");	Color(0,15);  scanf("%i", &op_menu);

		switch(op_menu){
	case 1: 
	system("cls");
	plantilla_consulta();
	break;
	
	case 2: //Depositar Dinero
	strcpy(estado, "Deposito");
	if (prestamopago > 0 || prestamo > 0){
	system("cls"); plantilla_cuestion(); 
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(49,6); Color(0,6); printf("***AVISO***");
	gotoxy(39, 7); Color(0,4); printf("USTED TIENE UN PRESTAMO PENDIENTE"); 
	gotoxy(35, 9); Color(0,15); printf("AL DEPOSITAR, ESTA CANTIDAD SERA TOMADA"); 
	gotoxy(32, 10); Color(0,15); printf("POR EL BANCO HASTA QUE USTED ALLA SALDADO EL"); 
	gotoxy(44, 11); Color(0,15); printf("RESPECTIVO PRESTAMO.");
getch();
system("cls");
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE CONFIRMACION >");
	gotoxy(49,6); Color(0,2); printf("***AVISO***");
	gotoxy(38,7); Color(0,6); printf("- AUN DESEAS REALIZAR EL DEPOSITO?");
	gotoxy(32,8); Color(0,6); printf("Escribe "); Color(0,15);  printf("Si "); Color(0,6);  printf("o "); Color(0,15); printf("No "); 
	gotoxy(36,11); Color(0,4); printf("Opcion: "); Color(0,15);	scanf("%s", &op_cadena);
	
 if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){	
strcpy(estado, "Abono");
		plantilla_inicial();		
		x = cantidad;
		y = 0;
		z = 0;
		p = 0;		
	balance += x;
	
	
	
if (balance <= prestamopago){
	abono += x;
	balance -= abono;
	if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
}


	
if (balance >= prestamopago){
	balance -= prestamopago;
	abono += prestamopago;
	if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
	
}

	strcpy(usuariox, usuario);
	strcpy(cuentax, cuenta);
	strcpy(cedulax, cedula);	

factura();
		//Limpio las variables
	strcpy(usuariox, "");
	strcpy(cuentax, "");
	strcpy(cedulax, "");
	
}
else {
	return menu();
}
	getch();
	}
		plantilla_inicial();		
		x = cantidad;
		y = 0;
		z = 0;
		p = 0;		
	balance += x;
	strcpy(usuariox, usuario);
	strcpy(cuentax, cuenta);
	strcpy(cedulax, cedula);	
		factura();
		
		//Limpio las variables
	strcpy(usuariox, "");
	strcpy(cuentax, "");
	strcpy(cedulax, "");
		
	break;	
	
		
	case 3: //Transferencia Dinero
		if (prestamopago > 0 || prestamo > 0){
	system("cls"); plantilla_cuestion(); 
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(49,6); Color(0,6); printf("***AVISO***");
	gotoxy(39, 7); Color(0,4); printf("USTED TIENE UN PRESTAMO PENDIENTE"); 
	gotoxy(32, 9); Color(0,15); printf("ANTES DEBES SALDAR SU PRESTAMOS PARA CONTINUAR"); 
	gotoxy(34, 10); Color(0,15); printf("UNA VEZ PAGO EL PRESTAMO PODRA REALIZAR SU "); 
	gotoxy(48, 11); Color(0,15); printf("TRANSFERENCIA.");
getch();
system("cls");
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE CONFIRMACION >");
	gotoxy(49,6); Color(0,2); printf("***AVISO***");
	gotoxy(38,7); Color(0,6); printf("- AUN DESEAS REALIZAR EL DEPOSITO?");
	gotoxy(32,8); Color(0,6); printf("Escribe "); Color(0,15);  printf("Si "); Color(0,6);  printf("o "); Color(0,15); printf("No "); 
	gotoxy(36,11); Color(0,4); printf("Opcion: "); Color(0,15);	scanf("%s", &op_cadena);
	
 if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){	
 strcpy(estado, "Abono");
		plantilla_inicial();		
		x = cantidad;
		y = 0;
		z = 0;
		p = 0;		
	balance += x;
	
	
if (balance <= prestamopago){
	abono += x;
	balance -= abono;
	
	if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
}


	
if (balance >= prestamopago){
	balance -= prestamopago;
	abono += prestamopago;
	
	if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
	
}
return factura();	
}

}

else{
	do{
h = 0;		
			system("cls");
			
	strcpy(estado, "Transferencia");
		plantilla_preguntas();		
		gotoxy(41,3); Color(0,2); printf("FORMULARIO DE TRANSFERENCIA");
		fflush(stdin);
	gotoxy(42, 8); 	Color(0,4); printf("- MOMBRE DEL TRANSFERIDO -"); gotoxy(36, 12); Color(0,15); gets(nombre_transf);  fflush(stdin); system("cls"); plantilla_preguntas();
	
	do{
	h = 0;
	plantilla_preguntas();
	gotoxy(41,3); Color(0,2); printf("FORMULARIO DE TRANSFERENCIA");
	gotoxy(43, 8); Color(0,4);	printf("- CUENTA A TRANSFERIR -"); gotoxy(36, 12); Color(0,15); gets(cuenta_transf); fflush(stdin); system("cls"); plantilla_preguntas();
if(strcmp (cuenta_transf, cuenta) == 0){
	system("cls");
		int i;
	gotoxy(41,3); Color(0,2); printf("FORMULARIO DE TRANSFERENCIA");
		Color(0,11);
	for(i=29;i<80;i++){gotoxy(i,1); printf("_"); }
	for(i=29;i<80;i++){gotoxy(i,15); printf("_"); }
		for(i=38;i<71;i++){gotoxy(i,4); printf("_"); }
	for(i=2;i<5;i++){gotoxy(37,i); printf("|"); gotoxy(71, i); printf("|");}
	for(i=2;i<16;i++){gotoxy(28,i); printf("|"); gotoxy(80, i); printf("|");}

gotoxy(39, 9); Color(0,4); printf("NO PUEDES TRASFERIRTE A TI MISMO");
gotoxy(50, 11); Color(0,2); printf("Espere...");
	h = 1;
	Sleep(5000);
	system("cls");
}

}while(h == 1);
	gotoxy(41,3); Color(0,2); printf("FORMULARIO DE TRANSFERENCIA");
	gotoxy(45, 8); Color(0,4);	printf("- DNI O PASAPORTE -"); gotoxy(36, 12); Color(0,15); gets(cedula_transf); fflush(stdin); system("cls"); plantilla_preguntas();	
	gotoxy(44, 8); Color(0,4);	printf("- MONTO A TRANSFERIR -"); gotoxy(33, 12); printf("RD$ "); gotoxy(38, 12); Color(0,15); scanf("%f", &cantidad); 

if(cantidad > balance){
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(32,9); Color(0,4); printf("USTED NO CUENTA CON ESA CANTIDAD EN EL BANCO");
	gotoxy(49,11); Color(0,2); printf("***AVISO***");
	gotoxy(32,12); Color(0,15); printf("ANTES DEPOSITA LA CANTIDAD Y LUEGO REALIZA LA");
	gotoxy(41,13); Color(0,15); printf("RESPECTIVA TRANSFERENCIA");
	h = 20;
	getch();

while(h = 20){
	h = 0;
	system("cls");
return menu();

}
}

else if(cantidad > 0 && cantidad <= balance){
			system("cls");
				int i;
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(46,13); Color(0,2);	printf("Transfiriendo "); Color(0,15); printf("%i", i);
		}
		
	strcpy(usuariox, nombre_transf);
	strcpy(cuentax, cuenta_transf);
	strcpy(cedulax, cedula_transf);	
		z = cantidad;
		y = 0;
		x = 0;
		p = 0;
	balance -= cantidad;	
		system("cls");
		factura();
	z = 0;	
	strcpy(usuariox, "");
	strcpy(cuentax, "");
	strcpy(cedulax, "");	
}

	
else{
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(44,9); Color(0,4); printf("EL MONTO NO ES VALIDO");
	getch();
	h = 12;
	system("cls");	
}		

}while(h == 12);
	
		break;
		
	break;
}

	case 4: //Retirara Dinero

if (prestamopago > 0 || prestamo > 0){
	system("cls"); plantilla_cuestion(); 
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(49,6); Color(0,6); printf("***AVISO***");
	gotoxy(39, 7); Color(0,4); printf("USTED TIENE UN PRESTAMO PENDIENTE"); 
	gotoxy(32, 9); Color(0,15); printf("ANTES DEBES SALDAR SU PRESTAMOS PARA CONTINUAR"); 
	gotoxy(34, 10); Color(0,15); printf("UNA VEZ PAGO EL PRESTAMO PODRA REALIZAR SU "); 
	gotoxy(51, 11); Color(0,15); printf("RETIRO.");
getch();
system("cls");
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE CONFIRMACION >");
	gotoxy(49,6); Color(0,2); printf("***AVISO***");
	gotoxy(38,7); Color(0,6); printf("- AUN DESEAS REALIZAR EL DEPOSITO?");
	gotoxy(32,8); Color(0,6); printf("Escribe "); Color(0,15);  printf("Si "); Color(0,6);  printf("o "); Color(0,15); printf("No "); 
	gotoxy(36,11); Color(0,4); printf("Opcion: "); Color(0,15);	scanf("%s", &op_cadena);
	
 if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){	
 strcpy(estado, "Abono");
		plantilla_inicial();		
		x = cantidad;
		y = 0;
		z = 0;
		p = 0;		
	balance += x;
	
	
if (balance <= prestamopago){
	abono += x;
	balance -= abono;
		if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
}


	
if (balance >= prestamopago){
	balance -= prestamopago;
	abono += prestamopago;
		if (x > prestamo){
	 strcpy(estado, "Abono y Deposito");
		factura();
}
}

factura();	
}

}
else{
	
do{
h = 0;	
	strcpy(estado, "Retiro");
		plantilla_inicial();
		
		if(cantidad != 0 && balance >= cantidad){
		y = cantidad;
		x = 0;
		z = 0;
		p = 0;
	balance -= y;		
	strcpy(usuariox, usuario);
	strcpy(cuentax, cuenta);
	strcpy(cedulax, cedula);
		factura();
		
	strcpy(usuariox, "");
	strcpy(cuentax, "");
	strcpy(cedulax, "");
}
else if(cantidad > 15000) {
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(39,9); Color(0,4); printf("LAS NORMAS DEL BANCO LES IMPIDE");
	gotoxy(38,10); Color(0,4); printf("    RETIRAR MAS DE RD$ 15,000");
	h = 20;
	getch();
}

else if (cantidad == 0) {
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(40,9); Color(0,4); printf("NO PUEDES RETIRAR RD$ "); Color(0,15); printf("0.00 pesos");
	h = 20;
	getch();
}


else if (cantidad > balance) {
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(32,9); Color(0,4); printf("USTED NO CUENTA CON ESA CANTIDAD EN EL BANCO");
	h = 30;
	getch();
}
while(h == 30){
	h = 0;
	system("cls");
	menu();
}
}while(h = 20);

	break;
}
	
	case 5: //Seleccion de Prestamo: Listo
	strcpy(estado, "Prestamo");
			plantilla_inicial();			
				
if (balance >= cantidad) {
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(36,9); Color(0,4); printf("USTED TIENE ACTUALMENTE "); Color(0,2); printf("RD$ %.2f ", balance); 
	gotoxy(30,10); Color(0,4); printf("SU PRESTAMO ES INECESARIO, CUENTA CON LA CANTIDAD");
	getch();
	return menu();
}

if (cantidad <= 15000 && prestamopago == 0 && balance == 0){	
		prestamo = cantidad;
		p = cantidad;
		y = 0;
		z = 0;
		x = 0;
prestamo -= balance;
balance -= prestamo;

}

if (cantidad >= 15000 && prestamopago == 0 && balance == 0){	
		prestamo = cantidad;
		p = cantidad;
		y = 0;
		z = 0;
		x = 0;
prestamo -= balance;
balance -= prestamo;

}

if (cantidad >= 15000 && prestamopago == 0 && balance > 0 && cantidad >= balance){
	prestamo = cantidad;
		p = cantidad;
		y = 0;
		z = 0;
		x = 0;
	balance -= cantidad;	

	if (balance < 0){
		prestamo = (balance * -1);
		balance = 0;
	}
	
		}
		
if (cantidad <= 15000 && prestamopago == 0 && balance > 0 && cantidad >= balance){
	prestamo = cantidad;
		p = cantidad;
		y = 0;
		z = 0;
		x = 0;
	balance -= cantidad;	

	if (balance < 0){
		prestamo = (balance * -1);
		balance = 0;
	}
	
		}	


if(prestamopago > 0){
plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(40,9); Color(0,4); printf("USTED YA HA TOMADO UN PRESTAMO");
	gotoxy(49,11); Color(0,2); printf("***AVISO***");
	gotoxy(41,12); Color(0,6); printf("DESEAS PAGAR TU PRESTAMO?");
	gotoxy(36,13); Color(0,6); printf("Escribe "); Color(0,15);  printf("Si "); Color(0,6);  printf("o "); Color(0,15); printf("No ");
	gotoxy(60,14); Color(0,4); printf("Opcion: "); Color(0,15);  scanf("%s", &op_cadena);
 if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){
 	strcpy(estado, "Abono");
plantilla_meca_abono();
	return menu();
}

else{
	return menu();
}
			
}

	strcpy(usuariox, usuario);
	strcpy(cuentax, cuenta);
	strcpy(cedulax, cedula);
		factura();
		
	strcpy(usuariox, "");
	strcpy(cuentax, "");
	strcpy(cedulax, "");

	break;	
	
	
	case 6:
	do{
	
	do{
	system("cls");
	strcpy(estado, "Recargas");	
	gotoxy(58, 16); Color(0,6); printf("Estado: "); Color(0,15); printf("%s", estado);
	Color(0,11);
	for(i=30;i<80;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_"); gotoxy(i, 14); printf("_");}
	for(i=3;i<18;i++){gotoxy(29, i); printf("|"); gotoxy(80, i); printf("|"); }	
	for(i=3;i<15;i++){gotoxy(35, i); printf("|"); gotoxy(74, i); printf("|");}
	int r;
	for (r = 5; r<12; r+=3){for(i=30;i<35;i++){gotoxy(i, r); printf("_");}}
	for (r = 5; r<12; r+=3){for(i=75;i<80;i++){gotoxy(i, r); printf("_");}}
	
	Color(0,4);
	for (i = 3; i<14; i+=2){ i++; gotoxy(31,i); printf("( )"); }
	
	r = 1;
	for (i = 4; i<14; i+=3){gotoxy(32, i); printf("%i", r++);}
	
	for (i = 3; i<14; i+=2){ i++; gotoxy(76,i); printf("( )"); }
	for (i = 4; i<14; i+=3){gotoxy(77, i); printf("%i", r++);}
	
	Color(0,2);
	gotoxy(47, 1); printf ("PANTALLA DIGITAL");
	
	Color(0,6);
	gotoxy(38, 4); printf("Orange");
	gotoxy(38, 7); printf("Claro");
	gotoxy(38, 10); printf("Altice");
	gotoxy(38, 13); printf("Viva");
	gotoxy(64, 4); printf("Vodafone");
	gotoxy(64, 7); printf("Movistar");
	gotoxy(66, 10); printf("Tricon");
	gotoxy(65, 13); printf("TMobile");
	gotoxy(36, 16); Color(0,4); printf("Opcion> ");	Color(0,15); scanf("%i", &op_general);
	
}while(op_general <= 0 || op_general >= 9);

	switch(op_general){
		
		default: 
		if(op_general == 1){strcpy(operador, "Orange");} else if(op_general == 2){strcpy(operador, "Claro");} else if(op_general == 3){strcpy(operador, "Altice");} else if(op_general == 4){strcpy(operador, "Viva");} else if(op_general == 5){strcpy(operador, "Vodafone");} else if(op_general == 6){strcpy(operador, "Movistar");} else if(op_general == 7){strcpy(operador, "Tricon");} else if(op_general == 8){strcpy(operador, "TMobile");}
		system("cls");
		plantilla_preguntas();
			
		gotoxy(43,3);	Color(0,2); printf("FORMULARIO PARA RECARGAR");
		gotoxy(45, 8);	Color(0,4); printf("- NUMERO TELEFONICO -"); gotoxy(36, 12);fflush(stdin); Color(0,15); gets(telefono); fflush(stdin); system("cls"); plantilla_preguntas();
		do{	
		gotoxy(43,3);	Color(0,2); printf("FORMULARIO PARA RECARGAR");		
		gotoxy(45, 8);	Color(0,4); printf("- MONTO A RECARGAR -"); gotoxy(36, 12); Color(0,15);  scanf("%i", &recarga); fflush(stdin);
		

		if(recarga <30){system("cls"); plantilla_cuestion(); 
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(37, 9); Color(0,4); printf("SU RECARGA DEBE SER MAYOR DE 30 PESOS"); getch(); system("cls"); plantilla_preguntas(); gotoxy(43,3);	Color(0,2); printf("FORMULARIO PARA RECARGAR"); recarga = 0;}
	
			else if (recarga > balance){
	plantilla_cuestion();
	gotoxy(41,3); Color(0,2); printf("< MENSAJE DE ADVERTENCIA >");
	gotoxy(48,8); Color(0,6); printf("LO SENTIMOS...");
	gotoxy(32,9); Color(0,4); printf("USTED NO CUENTA CON ESA CANTIDAD EN EL BANCO");	
	recarga = 0;	
			getch();
			return menu();
		}
		
		}while(recarga <30);
do{
	h = 0;		
			system("cls");
			Color(0,11); 
	for(i=3;i<12;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); }	
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 11); printf("_"); }	
	Color(0,2); 
	gotoxy(44,4); printf("< CONFIRME LOS DATOS >");
	Color(0,6); 
	gotoxy(44,6); printf("Operador  : "); Color(0,15);  printf("%s", operador); Color(0,6); 
	gotoxy(44,7); printf("Telefono  : "); Color(0,15); printf("%s", telefono); Color(0,6); 
	gotoxy(44,8); printf("Monto  RD$: "); Color(0,15); printf("%i", recarga); 
	
	Color(0,4);
	gotoxy(40,10); printf("Escriba: "); Color(0,15); printf("Si "); Color(0,4); printf("o "); Color(0,15); printf("No");
	char key = (char)175;
	Color(0,11);
	for(i=12;i<15;i++){gotoxy(35, i); printf("|"); gotoxy(45, i); printf("|"); }	
	for(i=36;i<45;i++){gotoxy(i, 14); printf("_"); }
	
	gotoxy(37,13); Color(0,6); printf("%c ", key); fflush(stdin); Color(0,15); gets(op_cadena);

 if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){

 	balance -= recarga;
 	
 	// Opciones para recarga
if (c1 == 0 && recarga > 0){
	Color(0, 15);
	c1 = recarga;
	gotoxy(12, 6); printf("RD$ %.2f", c1);
	Color(0, 6);
		strcpy(e1, "Recarga");
	gotoxy(40, 6); printf("%s", e1);
}

else if (c2 == 0 && recarga > 0 && c1 > 0){
	Color(0, 15);
	c2 = recarga;
		gotoxy(12, 8); printf("RD$ %.2f", c2);
	Color(0, 6);
		strcpy(e2, "Recarga");
	gotoxy(40, 8); printf("%s", e2);
}

else if (c3 == 0 && recarga > 0 && c2 > 0){
	Color(0, 15);
	c3 = recarga;
		gotoxy(12, 10); printf("RD$ %.2f", c3);
	Color(0, 6);
		strcpy(e3, "Recarga");
	gotoxy(40, 10); printf("%s", e3);
}

else if (c4 == 0 && recarga > 0 && c3 > 0){
	Color(0, 15);
	c4 = recarga;
		gotoxy(12, 12); printf("RD$ %.2f", c4);
	Color(0, 6);
		strcpy(e4, "Recarga");
	gotoxy(40, 12); printf("%s", e4);
}

else if (c5 == 0 && recarga > 0 && c4 > 0){
	Color(0, 15);
	c5 = recarga;
		gotoxy(12, 14); printf("RD$ %.2f", c5);
	Color(0, 6);
		strcpy(e5, "Recarga");
	gotoxy(40, 14); printf("%s", e5);
}

else if (c6 == 0 && recarga > 0 && c5 > 0){
	Color(0, 15);
	c6 = recarga;
		gotoxy(12, 16); printf("RD$ %.2f", c6);
	Color(0, 6);
		strcpy(e6, "Recarga");
	gotoxy(40, 16); printf("%s", e6);
}

else if (c7 == 0 && recarga > 0 && c6 > 0){
	Color(0, 15);
	c7 = recarga;
		gotoxy(12, 18); printf("RD$ %.2f", c7);
	Color(0, 6);
		strcpy(e7, "Recarga");
	gotoxy(40, 18); printf("%s", e7);
}

else if (c8 == 0 && recarga > 0 && c7 > 0){
	Color(0, 15);
	c8 = recarga;
		gotoxy(12, 20); printf("RD$ %.2f", c8);
	Color(0, 6);
		strcpy(e8, "Recarga");
	gotoxy(40, 20); printf("%s", e8);
}

else if (c9 == 0 && recarga > 0 && c8 > 0){
	Color(0, 15);
	c9 = recarga;
		gotoxy(12, 22); printf("RD$ %.2f", c9);
	Color(0, 6);
	strcpy(e9, "Recarga");
	gotoxy(40, 22); printf("%s", e9);
}

else if (c10 == 0 && recarga > 0 && c9 > 0){
	Color(0, 15);
	c10 = recarga;
		gotoxy(12, 24); printf("RD$ %.2f", c10);
	Color(0, 6);
	strcpy(e10, "Recarga");
	gotoxy(40, 24); printf("%s", e10);
}	

if (c1 > 0 && recarga > 0 && c10 > 0){
	Color(0, 15);
	c1 = 0; c2 = 0;	c3 = 0; c4 = 0;	c5 = 0; c6 = 0;	c7 = 0; c8 = 0;	c9 = 0; c10 = 0;	
	strcpy(e1, ""); strcpy(e2, ""); strcpy(e3, ""); strcpy(e4, ""); strcpy(e5, ""); strcpy(e6, ""); strcpy(e7, ""); strcpy(e8, ""); strcpy(e9, ""); strcpy(e10, "");	
	
	c1 = recarga;
	gotoxy(12, 6); printf("RD$ %.2f", c1);
	Color(0, 6);
	strcpy(e1, "Recarga");
	gotoxy(40, 6); printf("%s", e1);
}
 	
 
	int i;
	system("cls");
		for(i = 1; i<= 100; i++){
			Sleep(5);
	gotoxy(50,13); Color(0,2);	printf("Enviando "); Color(0,15); printf("%i", i);
		}
		system("cls");
		gotoxy(40,13); Color(0,2); printf("RECARGA ENVIADA CON EXITO");
		
		getch();
		system("cls");
		return menu();
}
	else if (strcmp (op_cadena, "No") == 0 || strcmp (op_cadena, "no") == 0  || strcmp (op_cadena, "NO") == 0  || strcmp (op_cadena, "nO") == 0 ){
		h = 0;
break;
}

	else{
		system("cls"); 
		gotoxy(37, 11); Color(0,4); printf("DEBES ESCRIBIR ");  Color(0,15); printf("Si "); Color(0,4); printf("O "); Color(0,15); printf("No");
		getch();
		h = 3;
}

}while(h == 3);


	}
}while(strcmp (op_cadena, "No") == 0 || strcmp (op_cadena, "no") == 0 || strcmp (op_cadena, "NO") == 0 || strcmp (op_cadena, "nO") == 0);

	break;
	
	case 7:

do{
	h = 0;	
	Color(0,11);
		system("cls");
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|"); gotoxy(41, i); printf("|");}
	
	Color(0,4);
	for (i = 3; i<18; i+=2){ i++; gotoxy(37,i); printf("( )"); }
r = 1;
	for(i = 4; i<=18; i+=3){gotoxy(38,i); printf("%i", r++); }
	Color(0,11);	
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); }	
for(i=36;i<41;i++){	gotoxy(i, 17); printf("_");}
for(i=42;i<65;i++){gotoxy(i, 17); printf("_");}
for(i=60;i<75;i++){gotoxy(i, 17); printf("_"); gotoxy(i, 14); printf("_");}
	for(i=15;i<18;i++){gotoxy(65, i); printf("|");}
for(i=3;i<15;i++){ gotoxy(55, i); printf("|");}
for(i=3;i<15;i++){ gotoxy(61, i); printf("|");}
for(i=56;i<61;i++){gotoxy(i, 11); printf("_"); }

	Color(0,4);
	for (i = 3; i<14; i+=2){ i++; gotoxy(57,i); printf("( )"); }
	for(i = 4; i<=14; i+=3){gotoxy(58,i); printf("%i", r++); }
	Color(0,11);	
 r = 1;
 	for (r = 5; r<18; r+=3){for(i=36;i<41;i++){gotoxy(i, r); printf("_");}}
	for (r = 5; r<18; r+=3){for(i=56;i<61;i++){gotoxy(i, r); printf("_");}}

		
	Color(0,6);
gotoxy(43, 4); printf("Ver IDE");
gotoxy(43, 7); printf("Ver PIN");
gotoxy(43, 10); printf("Cambiar PIN");
gotoxy(43, 13); printf("Ver USUARIO");
gotoxy(43, 16); printf("Ver # CUENTA");
gotoxy(63, 4); printf("Ver CEDULA");
gotoxy(63, 7); printf("FECHA NACIO");
gotoxy(63, 10); printf("Retroceder");
gotoxy(63, 13); printf("Salir");
char key = (char)175;
gotoxy(67, 16); printf("%c ", key); Color(0,15); scanf("%i", &op_cambios);


if (op_cambios == 1){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver IDE");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(51, 8); Color(0,12); printf("< SU IDE >"); 	gotoxy(51, 10); Color(0,15); printf("%s", IDE);
h = 1;
getch();

}

if (op_cambios == 2){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver PIN");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(46, 8); Color(0,12); printf("< SU PIN O CLAVE >"); gotoxy(51, 10); Color(0,15); printf("%s", PASS);
h = 1;
getch();
}

if (op_cambios == 3){
	do{
	h = 0;
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Cambiar PIN");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	char key = (char)175;
Color(0,12);
	gotoxy(48, 6); printf("< PIN ACTUAL >"); Color(0,6);	gotoxy(45, 7); printf("%c ", key); fflush(stdin); Color(0,15); gets(pin); 	Color(0,12);
	gotoxy(48, 9); printf("< NUEVO  PIN >"); Color(0,6);	gotoxy(45, 10); printf("%c ", key); fflush(stdin); Color(0,15); gets(cont_nueva); 	Color(0,12);
	gotoxy(48, 12); printf("< REPITE PIN >"); Color(0,6);	gotoxy(45, 13); printf("%c ", key); fflush(stdin); Color(0,15); gets(cont_confirmar); 

	if (strcmp(pin, PASS) == 0 && strcmp(cont_nueva, cont_confirmar) == 0) {
		Color(0,2);
		gotoxy(41, 16); printf("CAMBIOS REALIZADOS CON EXITO");
		gotoxy(50, 19); Color(0,4); printf("Espere...");
		totalq = 0;
		Sleep(5000);
		strcpy(PASS, cont_nueva);
		system("cls");
		h = 0;
		return iniciar_sesion();
		}
		
	else{
		Color(0,4);
		gotoxy(42, 16); printf("LOS DATOS SON INCORRECTOS");
		gotoxy(50, 19); Color(0,2); printf("Espere...");
		h = 2;
		Sleep(5000);
	}

		
	}while(h == 2);

}
if (op_cambios == 4){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver USUARIO");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(49, 8); Color(0,12); printf("< SU USUARIO >"); 	gotoxy(48, 10); Color(0,15); printf("%s", usuario);
h = 1;
getch();

}

if (op_cambios == 5){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver # CUENTA");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(48, 8); Color(0,12); printf("< SU # CUENTA >"); gotoxy(50, 10); Color(0,15); printf("%s", cuenta);
h = 1;
getch();

}

if (op_cambios == 6){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver CEDULA");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(49, 8); Color(0,12); printf("< SU CEDULA >"); gotoxy(49, 10); Color(0,15); printf("%s", cedula);
h = 1;
getch();

}

if (op_cambios == 7){
	system("cls");
	gotoxy(37, 4); Color(0,2); printf("HAZ SELECCIONADO: "); Color(0,15); printf("Ver FECHA QUE NACIO");
	Color(0,11);
	for(i=3;i<18;i++){gotoxy(35, i); printf("|"); gotoxy(75, i); printf("|");}
	for(i=36;i<75;i++){gotoxy(i, 2); printf("_"); gotoxy(i, 17); printf("_");}	
	gotoxy(45, 8); Color(0,12); printf("< SU FECHA NACIMIENTO >"); gotoxy(50, 10); Color(0,15); printf("%s/%s/%s", DIA, MES, ANO);
h = 1;
getch();

}

switch(op_cambios){

	
	case 8:
	
		system("cls"); return menu();
		break;
		
	case 9:	
	system("cls"); for(i = 1; i<= 100; i++){ Sleep(5); gotoxy(50,13); Color(0, 4); printf("Cerrando "); Color(0, 15); printf("%i", i);}
	break;
	
		
}

}while(h == 1 || op_cambios >= 10);


	case 8:	
	system("cls"); for(i = 1; i<= 100; i++){ Sleep(5);	gotoxy(50,13);	Color(0, 4); printf("Cerrando "); Color(0, 15); printf("%i", i);}
	
	break;	
	
}
}while(op_menu >= 9);
}



void invocar(){
	int i;
		Color(0,11);
		for(i=29;i<80;i++){gotoxy(i,1); printf("_"); }
	for(i=29;i<80;i++){gotoxy(i,15); printf("_"); }
	for(i=2;i<5;i++){gotoxy(37,i); printf("|"); gotoxy(71, i); printf("|");}
	for(i=2;i<16;i++){gotoxy(28,i); printf("|"); gotoxy(80, i); printf("|");}
	for(i=38;i<71;i++){gotoxy(i,4); printf("_"); }	
gotoxy(41,2); Color(0,2); printf("BIENVENIDO A BANCO OFORTUNY");	
gotoxy(45,3); Color(0,6); printf("< INICIAR SESION >"); 
}




int i, hrs = 2, min = 59, seg = 59;
void temp(){
invocar();	

Color(0,4); gotoxy(43, 8); printf("< ACCESO RESTRINGIDO >");
Color(0,11);
for(i=42;i<65;i++){gotoxy(i,9); printf("_"); }
for(i=42;i<65;i++){gotoxy(i,12); printf("_"); }
for(i=10;i<13;i++){gotoxy(41,i); printf("|"); gotoxy(65,i); printf("|");}
for(i=10;i<13;i++){gotoxy(49,i); printf("|"); gotoxy(57,i); printf("|"); }

Color(0,2); gotoxy(43,13); printf(" Hrs     Min     Seg"); 
Color(0,15); gotoxy(45,11); printf("%i", hrs);  
Color(0,15); gotoxy(52,11); printf("%i", min); 
Color(0,15); gotoxy(60,11); printf("%i", seg);



do{

	for (seg = 59; seg >=0; seg--){
	Sleep(1000);
	
if (seg >= 10 && seg <= 59 ){
	Color(0,15); gotoxy(60,11); printf("%i", seg); 	
}
else if (hrs == 0 && seg >= 0 && seg <= 9){ 
	Color(0,15); gotoxy(60,11); printf("0%i", seg); 

}
else if (hrs == 1 || hrs == 2 && seg >= 1 && seg <= 9){ 
	Color(0,15); gotoxy(60,11); printf("0%i", seg); 

}

	 }

seg = 59;

	 if (seg == 59 && min >= 1 && min <= 59 && hrs == 2){
		min -= 1;
	 	Color(0,15); gotoxy(52,11); printf("%i", min);
	 
	 if (seg == 59 && min >= 10 && min <= 59 && hrs == 2){
	 	Color(0,15); gotoxy(52,11); printf("%i", min);
	 }
	 
	else if (seg == 59 && min >= 1 && min <= 9 && hrs == 2){
	Color(0,15); gotoxy(52,11); printf("0%i", min);

}
	 	
	 if (seg == 59 && min == 0 && hrs == 2){
	 	hrs -= 1;
	 	min = 60;
		min -= 1;
	 	Color(0,15); gotoxy(52,11); printf("%i", min);
	 	Color(0,15); gotoxy(45,11); printf("%i", hrs); 

	 }
	 }
	 

	 
	 else if (seg == 59 && min >= 11 && min <= 59 && hrs == 1){
	 	min -= 1;
	 	Color(0,15); gotoxy(52,11); printf("%i", min);
	 	
	 	
	 }
	 
	else if (seg == 59 && min > 1 && min <= 10 && hrs == 1){
	 	min -= 1;
	Color(0,15); gotoxy(52,11); printf("0%i", min);
	

}

	 else if (seg == 59 && min >= 11 && min <= 59 && hrs == 0){
	 	min -= 1;
	 	Color(0,15); gotoxy(52,11); printf("%i", min);
	 	
	 }
	 
	else if (seg == 59 && min >= 1 && min <= 10 && hrs == 0){
	 	min -= 1;
	Color(0,15); gotoxy(52,11); printf("0%i", min);
}

	 else if (seg == 59 && min == 1 && hrs == 1){
	 	
	 	hrs -= 1;
		min = 59;
		seg = 59;
Color(0,15); gotoxy(52,11); printf("%i", min); 
Color(0,15); gotoxy(60,11); printf("%i", seg);
Color(0,15); gotoxy(45,11); printf("%i", hrs); 

	 }
	 
	 
	else {
		seg = 0;

	} 
	 
}while(seg == 59);

totalq = 0;
return iniciar_sesion();

}






//Incicio de Sesion: Listo
void iniciar_sesion(){
	do{
		gotoxy(80,22); Color(0,4); printf("< DESARROLLADOR DEL SISTEMA >");
		gotoxy(86,23); Color(0,15); printf("Aaron  Hernandez");
		gotoxy(88,24); Color(0,15); printf("809-613-5721");
		
		int i;
		Color(0,11);
	for(i=29;i<80;i++){gotoxy(i,1); printf("_"); }
	for(i=29;i<80;i++){gotoxy(i,15); printf("_"); }
	for(i=2;i<5;i++){gotoxy(37,i); printf("|"); gotoxy(71, i); printf("|");}
	for(i=2;i<16;i++){gotoxy(28,i); printf("|"); gotoxy(80, i); printf("|");}
	for(i=38;i<71;i++){gotoxy(i,4); printf("_"); }	
gotoxy(41,2); Color(0,2); printf("BIENVENIDO A BANCO OFORTUNY");	
gotoxy(45,3); Color(0,6); printf("< INICIAR SESION >"); 
	char key = (char)175;
	fflush(stdin);
	gotoxy(34, 7); Color(0,6); printf("%c Usuario       : ", key); Color(0,15); scanf("%s",ide);
	fflush(stdin);
	gotoxy(34, 9); Color(0,6); printf("%c Contrasena    : ", key); Color(0,15); scanf("%s",pass);
	
	
		for(i = 1; i<= 100; i++){Sleep(5); gotoxy(45,11); Color(0,2); printf("Procesando "); Color(0,15); printf("%i", i); puts(" %");	}
		
	if (strcmp (ide, IDE) == 0 && strcmp(pass, PASS) == 0){
		system("cls");
		menu();
	}
	else {
		Color(0,4);
	gotoxy(38, 13); printf("USUARIO O CONTRASENA INCORRECTA");
	gotoxy(50, 14); Color(0,2); printf("Espere...");
	Sleep(3000); 
	system("cls");
		q = 1;
	totalq += q;
	
	if(totalq == 1){
		invocar();
		Color(0,4);
	gotoxy(44, 8); printf("LES QUEDAN 3 INTENTOS");
	gotoxy(50, 10); Color(0,2); printf("Espere...");
	Sleep(3000); 
	system("cls");
	}
	
	else if(totalq == 2){
		invocar();
		Color(0,4);
	gotoxy(44, 8); printf("LES QUEDAN 2 INTENTOS");
	gotoxy(50, 10); Color(0,2); printf("Espere...");
	Sleep(3000); 
	system("cls");
	}
	
	else if(totalq == 3){
		invocar();
		Color(0,4);
	gotoxy(46, 8); printf("LE QUEDA 1 INTENTO");
	gotoxy(50, 10); Color(0,2); printf("Espere...");
	Sleep(3000); 
	system("cls");
	}
	
	else if(totalq >= 4){
do{
		h = 0;
		totalq = 0;
		invocar();
		Color(0,12);
	gotoxy(38, 6); printf("- DESEAS CAMBIAR LA CONTRASENA ?");
	Color(0,2); gotoxy(46, 7); printf("Escriba "); Color(0,15); printf("Si "); Color(0,2);printf("o "); Color(0,15); printf("No");
char key = (char)175; 
Color(0,6); for(i=35;i<43;i++){gotoxy(i, 11); Color(0,6); printf("-");}
Color(0,6); gotoxy(34, 10); printf("%c  ", key); Color(0,15); gets(op_cadena);

if (strcmp (op_cadena, "Si") == 0 || strcmp (op_cadena, "si") == 0 || strcmp (op_cadena, "SI") == 0 || strcmp (op_cadena, "sI") == 0){
system("cls");
invocar();
Color(0,4); gotoxy(34, 6); printf("< PREGUNTAS PARA CONFIRMAR TU IDENTIDAD >");

Color(0,2); gotoxy(32, 8); printf("< SU IDE ES >");
Color(0,6); gotoxy(31, 9); printf("%c ", key); Color(0,15); gets(idex);

Color(0,2); gotoxy(32, 11); printf("< SU CEDULA ES >");
Color(0,6); gotoxy(31, 12); printf("%c ", key); Color(0,15); gets(cedulax);

Color(0,2); gotoxy(60, 8); printf("< DIA QUE NACIO >");
Color(0,6); gotoxy(59, 9); printf("%c ", key); Color(0,15); gets(diax);

Color(0,2); gotoxy(60, 11); printf("< ANO QUE NACIO >");
Color(0,6); gotoxy(59, 12); printf("%c ", key); Color(0,15); gets(anox);

if (strcmp(idex, IDE) == 0 && strcmp(cedulax, cedula) == 0 && strcmp(diax, DIA) == 0 && strcmp(anox, ANO) == 0) {
	strcpy(idex, "");
	strcpy(cedulax, "");
	strcpy(diax, "");
	strcpy(anox, "");
	
	int i;
	for(i = 1; i<= 100; i++){
			Sleep(40);
	gotoxy(49,14);	Color(0, 4); printf("Verificando "); Color(0, 15); printf("%i", i);
}
	system("cls");
	invocar();
	Color(0,4); gotoxy(34, 6); printf("< PREGUNTAS PARA CONFIRMAR TU IDENTIDAD >");
	gotoxy(43, 10); Color(0,2); printf("LOS DATOS SON CORRECTOS");
	gotoxy(50, 12); Color(0,4); printf("Espere...");	
		Sleep(5000);

		do{
	h = 0;
	system("cls");
invocar();
	char key = (char)175;
Color(0,12);
	gotoxy(48, 6); printf("< NUEVO  PIN >"); Color(0,6);	gotoxy(45, 7); printf("%c ", key); fflush(stdin); Color(0,15); gets(cont_nueva); 	Color(0,12);
	gotoxy(48, 9); printf("< REPITE PIN >"); Color(0,6);	gotoxy(45, 10); printf("%c ", key); fflush(stdin); Color(0,15); gets(cont_confirmar); 

	if (strcmp(cont_nueva, cont_confirmar) == 0) {
		Color(0,2);
		gotoxy(41, 12); printf("CAMBIOS REALIZADOS CON EXITO");
		gotoxy(50, 14); Color(0,4); printf("Espere...");
		totalq = 0;
		Sleep(5000);
		strcpy(PASS, cont_nueva);
		system("cls");
		h = 0;
		return iniciar_sesion();
		}
		
		
	else{
		Color(0,4);
		gotoxy(40, 12); printf("LAS CONTRASENAS NO COINCIDEN");
		gotoxy(50, 14); Color(0,2); printf("Espere...");
		h = 2;
		Sleep(5000);
	}

		
	}while(h == 2);

}

else {
	gotoxy(43, 13); Color(0,4); printf("LOS DATOS NO COINSIDEN");
	gotoxy(50, 14); Color(0,2); printf("Espere...");	
		Sleep(5000);
		h = 1;	
system("cls");	
}

}

else if (strcmp (op_cadena, "No") == 0 || strcmp (op_cadena, "no") == 0 || strcmp (op_cadena, "NO") == 0 || strcmp (op_cadena, "nO") == 0){
	system("cls");
	temp();
}

else {
	system("cls");
	h = 1;
}

}while(h == 1);

}
	
	return iniciar_sesion();
}
	}while(strcmp (ide, IDE) == 1 && strcmp(pass, PASS) == 1);
}



int main(){

iniciar_sesion();



return 0;	
}
