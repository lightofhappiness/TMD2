#include <stdio.h>
#include <string.h>
#include <unistd.h>
typedef struct
{
    char id[20];
    char nama[100];
    char lokasi[100];
} tsungai;

typedef struct
{
    char kata[30];
} kategori;

char table[50][100];
int indeks, panjangpita;
int panjangkata, jumlahkata;
char currentKata[50];
int countN;
int countL;

/*Prosedur Untuk Mesin Kata*/
char startKata(char pita[]);
void resetKata();
void incKata(char pita[]);
/*End Of Ribbon*/
int eorKata(char pita[]);
char *getCurrentKata();
int getPanjangKata();
void insertData(char pita[], tsungai *datax);

/*Prosedur untuk file*/
void readlokasi();
void readnama();
void writelokasi();
void writenama();
void updatelokasi();
void updatenama();
void deletelokasi();
void deletenama();
void show(char pita[]);

/*Prosedur lain*/
void JUDULDBMS();

/*Prosedur untuk pengurutan Data*/
// void bubblesortN();

/*
jangan-jangan n itu nama dan l itu lokasi ya
void swapN();
int partitionN();
void quickSortN();
void swapL();
int partitionL();
void quickSortL();


void EXITDBMS();
void SHOW();

*/