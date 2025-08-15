#include <stdio.h>
#include <string.h>
#define capacity 51

typedef struct _user{
    char name[100];
    char surname[100];
    char email[100];
} User;

User registerUser();
void printUser(User client);


int main(){

    User dataBase[capacity];
    char search[100];
    int usersNumber = 0, i = 0, j = 0, k = 0, l = 0, m = 0, option = 0, counter;

    while (option != 6){
        printf("\n******************************************\n");
        printf("\nBem vindo(a)!\n");
        printf("\nSelecione o procedimento que deseja realizar:\n");
        printf("1. Inserir cliente\n");
        printf("2. Listar cliente\n");
        printf("3. Pesquisar cliente\n");
        printf("4. Editar cliente\n");
        printf("5. Deletar cliente\n");
        printf("6. Incerrar processo\n");
        printf("\n******************************************\n");

        scanf("%d", &option);

        if(option == 1){

            if(usersNumber == capacity){
                printf("\n********** Nao foi possivel registrar cliente **********\n");         
            }else{
                dataBase[usersNumber] = registerUser();

                usersNumber++;
                printf("\n********** Cliente cadastrado com sucesso! **********\n");
            }
            
        }else if(option == 2){

            while(i < usersNumber){
                if(strlen(dataBase[i].name) > 0 || strlen(dataBase[i].surname) > 0 || strlen(dataBase[i].email) > 0){
                    printUser(dataBase[i]);
                }
                i++;
            }

            i = 0;

        }else if(option == 3){

            printf("\nDigite o e-mail do cliente:\n");
            scanf("%s", search);

            while (j < usersNumber){
                if(strcmp(dataBase[j].email, search) == 0){
                    printUser(dataBase[j]);
                    counter = 0;
                }else{
                    counter++;
                } 
                j++;
            }
            
            if(counter > usersNumber){
                printf("\n********** Cliente nao encontrado **********\n");
            }
            
            memset(search, 0, sizeof(search));
            counter = 0;
            j = 0;

        }else if (option == 4){

            printf("\nDigite o e-mail do cliente:\n");
            scanf("%s", search);

            while(k < usersNumber){
                if(strcmp(dataBase[k].email, search) == 0){
                    dataBase[k] = registerUser();
                    printf("\n********** Cliente editado com sucesso! **********\n");
                    counter = 0;
                }else{
                    counter++;
                }
                k++;
            }

            if(counter > usersNumber){
                printf("\n********** Cliente nao encontrado **********\n");
            }

            memset(search, 0, sizeof(search));
            counter = 0;
            k = 0;

        }else if (option == 5){

            printf("\nDigite o e-mail do cliente:\n");
            scanf("%s", search);

            while(l < usersNumber){
                if(strcmp(dataBase[l].email, search) == 0){
                    m = l;
                    while(m < usersNumber){
                        dataBase[m] = dataBase[m+1];
                        m++;
                    }
                    printf("\n********** Cliente removido com sucesso! **********\n");
                    counter = 0;
                }else{
                    counter++;
                }
                l++;
            }

            if(counter > usersNumber){
                printf("\n********** Cliente nao encontrado **********\n");
            }

            memset(search, 0, sizeof(search));
            counter = 0;
            l = 0;
            
        }
    }
    return 0;
}

User registerUser(){

    User client;
    
    printf("\nDigite o nome:\n");
    scanf("%s", client.name);
    printf("Digite o sobrenome:\n");
    scanf("%s", client.surname);
    printf("Digite o e-mail:\n");
    scanf("%s", client.email);
    
    return client;
}

void printUser(User client){
    printf("\n******************************************\n");
    printf("Nome: %s\n", client.name);
    printf("Sobrenome: %s\n", client.surname);
    printf("E-mail: %s\n", client.email);
    printf("******************************************\n");
}

