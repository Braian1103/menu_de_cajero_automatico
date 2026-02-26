#include <iostream>

using namespace std;

main(){
	
	float saldo_inicial = 3000, depocito = 0, retirar = 0, saldo_final = 0;
	int opcion;
	
	printf("\t\t cajero automatico");
	printf("\n1n depocitar");
	printf("\n2n retirar");
	printf("\n3n salir");
	
	printf("\n\nelige una opcion: ");
	scanf("%d", &opcion);
	
	switch(opcion){
		case 1:
			printf("ingrese el monto que decea depocitar: ");
			scanf("%f", &depocito);
			
			saldo_final = saldo_inicial + depocito;
			
			printf("\nEl depocito fue exitoso");
			printf("\nSu saldo final es de: %f $", saldo_final);
			break;
		case 2:
			printf("ingrese el monto que desea retirar: ");
			scanf("%f", &retirar);
			
			if(retirar > saldo_inicial){
				printf("el monto que decea retirar no esta disponible");
			}
			else{
				printf("La transaccion fue un exito");

				saldo_final = saldo_inicial - retirar;
				printf("\nSu saldo final es de: %f $", saldo_final);
				break;
			}
			
		case 3:
			break;
	}
}
