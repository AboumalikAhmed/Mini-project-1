void header()
{
       system("clear");
    printf("\t\t\t\033[4;33;33mGESTIONNAIRE DES NOTES\n\033[0m\n"); 

   

}



void verify_size(int *size , int Max , int _EOF){
 do{
        int c;
        digit:
        printf("Veuillez Entrez le nombre des notes(2-10) : ");
        if(scanf("%d" , size)!= 1)
        {
            
            system("clear");
             printf("\033[0;31;31mEntrez des chiffre !!!\033[0m\n\n"); 
            printf("\n");
            while((c = getchar()) != '\n' && c != _EOF);
            goto digit;
        }
        puts("\n");
        system("clear");  
        

    }while(*size < 2 || *size > Max);


    
}
 


void  Remplissage(int size , float arr[] , int _EOF)

     {

        for(int i = 0 ; i < size ; i++)
      {
        
        while(1)
        {
            printf("Entrez la %d%s note : " , i+1 , i < 1 ? "er" : "eme");
             if(scanf("%f" , &arr[i]) == 1)
             {
             if(arr[i] < 0 || arr[i] > 20){
                 system("clear"); 
                 printf("\n\033[0;31;31mEntrez des notes entre 1 et 20\033[0m\n"); 
                 
             }
                 else break;
            
            }else{
            system("clear");
            int c ;
            printf("\n\033[0;31;31mvaleur incorrect , veuillez saisir un chiffre!!!!\033[0m\n\n"); 
            while ((c = getchar()) != '\n' && c != _EOF); 
        }
        }
        

        

    }}


void Menu()
{

    puts("1 - Afficher toutes les notes\n");
    puts("2 - Afficher La somme des notes\n");
    puts("3 - Calculer et afficher la moyenne\n");
    puts("4 - Trouver et afficher la note maximale\n");
    puts("5 - Trouver et afficher la note minimale\n");
    puts("0 - Exit\n");
}



void show_Notes(float arr[] , int size)
{
    system("clear");
    for(int i = 0 ; i < size ; i++)
      printf("\033[0;35;35m%.2f\033[0m\n",arr[i]); 


}

float Somme(float arr[] , int size)
{
    float somme = 0.0;

    for(int i = 0 ; i < size ; i++)
    {
        somme += arr[i];
    }

    return somme;
}

float Moyenne(float arr[] , int size)
{
    return Somme(arr , size) / size;
}

float Maximale(float arr[] , int size)
{
    float max;
    max = arr[0];
    for(int i = 0 ; i < size ; i++)
    {
        if(arr[i] > max)
        max = arr[i];
    }

    return max;
}

float Minimale(float arr[] , int size)
{

    float min;
    min = arr[0];
    for(int i = 0 ; i < size ; i++)
    {
        if(arr[i] < min)
        min = arr[i];
    }

    return min;
}
