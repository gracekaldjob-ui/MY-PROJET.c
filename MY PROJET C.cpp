/* standard library */
#include<stdio.h> 
#include<stdlib.h>
#include<time.h> 
#include<ctype.h> 
#include<string.h>  

/* constant */
#define NOM_RESTAURANT "PIZZA POUR TOUS " 
#define NUMERO_RESTAURANT "+237 620 239 480" 
#define GST  0.05
#define QST  0.09975 


int main(void){
	/* defining variables */
	int client_phone; 
	char client_address[50]; 
	char choix; 
	int command;
	char pizza_type;
	char another;
	char mod_payment;
	char a ;
	
	/*time variables*/
	time_t invoice_time;
	
	/*meals*/
	int meal_number; 
	float meal_price; 
	int quantity;  
	int total_price; 
	
   /* type of pizza */
    char V; 
	char F; 
	 char T; 
	 char E; 
	  char M ; 
	  
	  /* mode of payment */
	  char C; 
	   char D; 
	  char R;  
	  
	  /* sales and invoices */
	  int total_number_meals_sold = 0; 
	int total_sales_amount = 0; 
	int invoice_number = 0; 
	int invoice_subtotal = 0; 
	double GST_amount = 0.0; 
	double QST_amount = 0.0; 
	double total_amount = 0.0; 
	int unit_price = 0; 
	int total_invoice = 0; 
	int has_order = 0; 
	/* ========== FIRST LOOP (Outer loop: restarts from the top) ========== */
	
	
do{ 

		           /*display at the top of the application*/
		           
		           
		printf("\n");
	printf("\n=============================================================\n"); 
	printf("                   %s\n", NOM_RESTAURANT); 
	printf("                   %s\n", ADDRESS_RESTAURANT); 
	printf("                Tel:   %s\n", NUMERO_RESTAURANT); 
	printf("=============================================================\n"); 
	
	
	/*displays the welcome speech to the user*/
	
	
	printf("BIENVENUE DANS NOTRE RESTAURANT PIZZA POUR TOUS. \n"); 
	printf("NOUS VOUS PROPOSONS DES REPAS CLASSIQUES DE BONS GOUT. \n"); 
	printf("ET DES LIVRAISIONS A DOMICILE DANS UNE DUREE DE TEMPS. \n"); 
	printf("\n=============================================================\n");
	
	printf("\n=============================================================\n");
	printf("1.commander: \n"); 
	printf("2.facturer la commande: \n"); 
	printf("3.sortir du program: \n"); 
	printf("entrer un choix: \n"); 
	scanf("%c", &choix);
	 while (choix>='a' && choix<='z' || choix>='A' && choix<='Z' ) { 
            while (getchar() != '\n'); 
            printf("Choix invalide. Entrer 1, 2 ou 3: ");  
        }
        if(choix == '1'){
        		printf("veuillez enter le telephone du client: \n"); 
        		scanf("%d",&client_phone);
	 while ( choix >='a' && choix <='z' || choix >='A' && choix <='Z') {
	
	 	 while(getchar ()!='\n'); 
	 	 printf("incorrect. veuillez essayer encore. veuillez entrer le telephone du client: \n"); 
    
			printf("veuillez entrer l'address du client: \n"); 
			scanf("  %49[^\n]",&client_address);
	while(  choix!='1' && choix!='100')  { 

	 while(getchar ()!='\n');  
	 	 printf("incorrect. veuillez essayer encore. veuillez entrer l'address  du client: \n"); 
	}
		}
	 
	 
	        /* ========== SECOND LOOP (Inner loop: starts at meal MENU) ========== */
	  
		do{  
                                       /* TYPES OF MENU AND THIER MEAL NUMBER*/
                                       
                                       
	 	printf("\n===========================MENU=================================== \n"); 
	 	printf("3.1 Medium 12 Pizza + 1 Small shawama + 1 Pepsi (355 ml)                $20.49 \n"); 
            printf("4.1 Medium 12 Pizza + 10 Chicken Wings + Fries + 1 Pepsi (355ml)    $21.99 \n"); 
         printf("8.1 Large 14 Pizza + 1 Medium Shawama + 1 Pepsi (355 ml)                $24.49 \n"); 
          printf("9 1 Large 14 Pizza + 12 Chicken Wings + Fries + 1 Pepsi (355 ml)       $25.99 \n"); 
         printf("13 1 X-Large 16 Pizza + 1 Large Shawama + 1 Pepsi (355 ml)              $28.49 \n"); 
           printf("14 1 X-Large 16 Pizza + 15 Chicken Wings + 1 Pepsi (355 ml)           $29.99 \n"); 
	 	printf("\n=============================================================\n"); 
	 	
	 	/*MEAL NUMBER VALIDATION*/
	 	
	 	while(1){  
	 	
	 		   printf("Entrez le numero du repas (3, 4, 8, 9, 13 ou 14): "); 
                    if (scanf("%d", &meal_number) == 1 &&                         
                       (meal_number == 3 || meal_number == 4 || meal_number == 8 ||
                        meal_number == 9 || meal_number == 13 || meal_number == 14)) { 
                        while (getchar() != '\n'); 
                        break;                     
                    }                      
                    while (getchar() != '\n');     
                    printf("Numero invalide.\n");  
                }                                  
	 	
					 switch (meal_number)	{ 
                    case 3:  meal_price = 20.49; break; 
                    case 4:  meal_price = 21.99; break; 
                    case 8:  meal_price = 24.49; break; 
                    case 9:  meal_price = 25.99; break; 
                    case 13: meal_price = 28.49; break; 
                    case 14: meal_price = 29.99; break; 
                }
				                                                         	/*PIZZA VALIDATION*/
				    while (1) { 
                    printf("entrer le type de pizza (v/V=vegetarian, f/F=cheese, t/T=all-dressed, e/E=spinach, m/M=seafood): "); 
                    scanf(" %c", &pizza_type);    
                    while (getchar() != '\n');     
                    pizza_type = (char)toupper((unsigned char)pizza_type); 
                    if (pizza_type == 'V' || pizza_type == 'F' || pizza_type == 'T' || 
                        pizza_type== 'E' || pizza_type == 'M') {                      
                        break;                    
                    }                             
                    printf("Type de pizza invalide.\n"); 
                }                                 

					
	                     /* Quantity validation */
	                     
	                     
                while (1) { 
                    printf("combien de repas desirez-vous?: "); 
                    if (scanf("%d", &quantity) == 1 && quantity > 0) { 
                        while (getchar() != '\n'); 
                        break; 
                    }
                    while (getchar() != '\n'); 
                    printf("Quantite invalide.\n");  
                }

                invoice_subtotal += (meal_price * quantity); 
                total_number_meals_sold += quantity;  
                
                
                           /* Restart from meal MENU if 'o' or 'O' */
                           
                printf("voulez vous un autre repas (o = oui / n = non): "); 
                scanf(" %c", &another); 
                
                while (getchar() != '\n'); 
                    
					 } while(another == 'o' || another == 'O'); 
					 
					 
							/* Payment method (once all meals are chosen) */
							
            while (1) { 
                printf("le mode de paiement est (C = Cash, D = Debit, R = Credit): "); 
                scanf(" %c", &mod_payment);
                while (getchar() != '\n'); 
                mod_payment = (char)toupper((unsigned char)mod_payment); 
                if (mod_payment == 'C' || mod_payment == 'D' || mod_payment == 'R') { 
                    break; 
                    } 
                    
                    
                printf("Mode de paiement invalide.\n"); 
            } 


            switch (mod_payment) { 
                case 'C': printf("Mode de paiement: Cash\n"); break; 
                case 'D': printf("Mode de paiement: Debit\n"); break; 
                case 'R': printf("Mode de paiement: Credit\n"); break; 
            }
            
             GST_amount = invoice_subtotal * GST; 
            QST_amount = invoice_subtotal * QST; 
            total_amount = invoice_subtotal + GST_amount + QST_amount; 
            total_sales_amount += total_amount; 
            
            
            has_order = 1; 
   
              if (choix == '2') { 
            if (!has_order) {
                printf("\n Aucune commande enregistree! Choisissez d'abord 1.\n"); 
            } else { 
                invoice_time = time(NULL); 
                printf("\n==================== FACTURE #%d ====================\n", invoice_number); 
                printf("Date & Heure    : %s", ctime(&invoice_time)); 
                printf("Telephone       : %d\n", client_phone); 
                printf("Adresse         : %s\n", client_address); 
                printf("Sous-total      : $%.2f\n", invoice_subtotal); 
                printf("GST (5%%)        : $%.2f\n", GST_amount); 
                printf("QST (9.975%%)    : $%.2f\n", QST_amount); 
                printf("Total           : $%.2f\n", total_amount); 
                printf("Repas vendus    : %d | Ventes totales : $%.2f\n", 
                       total_number_meals_sold, total_sales_amount); 
                printf("=====================================================\n"); 
            } 
        } else if (choix == '3') { 
            printf("Au revoir!\n"); 
        } else { 
            printf("Choix invalide. Veuillez choisir 1, 2 ou 3.\n"); 
        } 

            
	} while (choix != '3');	 
return 0; 
}
	

	



