#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct jenisMakanan {
    int nomor;
    char jenis[100];
    int harga;
} makanan;

makanan Menu[] = {
    {1, "Sup ayam", 15000}, 
    {2, "Sup kambing", 20000}
};

typedef struct keranjang {
    char jenis[100];
    int harga;
} ranjang;

struct Node {
    makanan item;
    ranjang cart;

    struct Node *next;
};

int main(){
    struct Node *head = NULL;
    int pilih;

    do {
        printf("1. Lihat keranjang\n2. Masukkan keranjang\n3. Lihat keranjang\n4. Exit");
        printf("\nPilihanmu: ");
        scanf("%d", &pilih);

        if(pilih == 1){
            for(int i = 0; i < 2; i++){
                printf("%d. Makanan: %s\n   Harga: %d\n",
                Menu[i].nomor, Menu[i].jenis, Menu[i].harga);
                    
                printf("\n");
            }
        }
        else if(pilih == 2){
            int cari;

            printf("Masukkan keranjang No: ");
            scanf("%d", &cari);
            
            for(int i = 0; i < 2; i++){
                if(cari == Menu[i].nomor){
                    struct Node *newNode = malloc(sizeof(struct Node));
                    newNode->item = Menu[i];
                    strcpy(newNode->cart.jenis, Menu[i].jenis);
                    newNode->cart.harga = Menu[i].harga;
                    newNode->next = NULL;

                    if(head == NULL){
                        head = newNode;
                    } else {
                        struct Node *temp = head;
                        while(temp->next != NULL){
                        temp = temp->next;
                        }
                        temp->next = newNode;
                    }
                
                }
            }
        }
        else if(pilih == 3){
            struct Node *temp = head;
            while(temp != NULL){
                printf("Jenis: %s\n Harga: %d\n", temp->cart.jenis, temp->cart.harga);
                temp = temp->next;
            }
        }

    } while (pilih != 4);


    return 0;
}