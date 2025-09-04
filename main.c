#include <stdio.h>
#include <stdlib.h>
#define M 300
#include <string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 int i;
    int prix[M];
    int quantite[M];
    int n=0;
    int k;
    char rech[M];
    char titre[M][M];
    char auteur[M][M];
    int menu ;
    int quitter=0;
    do{
    printf("1_ajouter un livre\n");
        printf("2_affichage les informations des livres\n");
            printf("3_modification des livres\n");
                printf("4_supprimer\n");
                    printf("5_affichez tous les livres\n");
                    printf("6_quitter le programme\n");
                    
        printf("veuillez choisi le nombre\t") ;
        scanf("%d",&menu) ;          
    switch(menu){                
                   case 1:
    printf("donner le nombre de livre qui vous voulez ajouter\t");
    scanf("%d",&n);
    
    for( i=0;i<n;i++){
    
    printf("titre de livre\t");
    scanf("%s",titre[i]);
    printf("auteur de livre \t");
    scanf("%s",auteur[i]);
    printf("entrer le prix de livre \t");
    scanf("%d",&prix[i]);
    printf("entrer la quantite  \t");
    scanf("%d",&quantite[i]);
    }
    break;
    
    case 2:
    for( i=0;i<n;i++){
        printf("%s\n",titre[i]);
        printf("%s\n",auteur[i]);
        printf("%d\n",prix[i]);
        printf("%d\n",quantite[i]);
        
        
    } 
    break;
    
    
    case 3:
    printf("veuillez entrer le nom de livre qui vous voulez modifier\t");
    scanf("%s",rech);
    for(i=0;i<n;i++){
        if(strcmp(rech,titre[i]) == 0){
            
            
            printf("entrer la quantite  \t");
            scanf("%d",&quantite[i]);
            
        }
        
        
        
    }break;
    
    case 4:
    printf("veuillez entrer le nom de livre qui vous voulez supprimez\t");
    scanf("%s",rech);
    for(i=0;i<n;i++){
      if(strcmp(rech,titre[i])==0){
        for(int j=i;j<n-1;j++){
        strcpy(titre[j],titre[j+1]);
        strcpy(auteur[j],auteur[j+1]);
        prix[j]=prix[j+1];
        quantite[j]=quantite[j+1];
      }
      n--;
      break;
        }
        
  }break;
  
  
  case 5:
    printf("le nombre des livres est %d",n);
  break ;
        
        case 6:
        printf("6_si vous voulez quitter le programme entrer n'importe quelle nombre different a 0\n");
        scanf("%d",&quitter);
        break;
    }
    }while(quitter == 0);
	return 0;
}