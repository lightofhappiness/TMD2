#include "header.h"

char startKata(char pita[])
{
    indeks = 0;
    panjangkata = 0;

    /*perintah kalau ketemu spasi sebelum kata pertama*/
    while (pita[indeks] == ' ')
    {
        /*indeks nambah biar bisa geser scanningnya*/
        indeks++;
    }
    /*Proses Menampung Data Pertama*/
    while ((pita[indeks] != ' ') && (eorKata(pita) == 0))
    {
        currentKata[panjangkata] = pita[indeks];
        indeks++;
        panjangkata++;
    }
    /*Kosongkan karakter pada indeks panjang dari kata tampungan*/

    currentKata[panjangkata] = '\0';

    return currentKata[0];
}

void resetKata()
{
    panjangkata = 0;
    currentKata[panjangkata] = '\0';
}
/*Biar scanningnya jalan, skala pindah kata*/
void incKata(char pita[])
{
    panjangkata = 0;

    while (pita[indeks] == ' ')
    {
        indeks++;
    }
    while ((pita[indeks] != ' ') && (eorKata(pita) == 0))
    {
        currentKata[panjangkata] = pita[indeks];
        indeks++;
        panjangkata++;
    }
    currentKata[panjangkata] = '\0';
}
/*Dapatkan kata yang sedang ditampung */
char *getCurrentKata()
{
    return currentKata;
}

/*Dapatkan panjang kata yang sedang ditampung*/
int getPanjangKata()
{
    return panjangkata;
}

/*Pengecek apa inputan pita udah selesai */
int eorKata(char pita[])
{
    if (pita[indeks] == ';')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
/*bikin insert biar nanti pita masuk lalu di filter bedasarkan masukan,
entah itu input, delete, show, atau update. Tiap if else ada fungsi write dan read
untuk sequntial data.*/

void insertData(char pita[], tsungai *datax)
{
    startKata(pita);
    while (eorKata(pita) == 0)
    {

        if ((strcmp(getCurrentKata(), "INPUT") == 0))
        {
            if (strcmp(getCurrentKata(), "INPUT") != 0)
            {
                // partition L
                if (countL == 0)
                {
                    strcpy(table[0], getCurrentKata());
                }
                else if (countL == 1)
                {
                    strcpy(datax->id, getCurrentKata());
                }
                else if (countL == 2)
                {
                    strcpy(datax->nama, getCurrentKata());
                }
                else if (countL == 3)
                {
                    strcpy(datax->lokasi, getCurrentKata());
                }
            }
            writenama();
            writelokasi();
            // show(pita);
        }
        else if (strcmp(getCurrentKata(), "UPDATE") == 0)
        {
            if (strcmp(getCurrentKata(), "UPDATE") != 0)
            {
                if (countL == 0)
                {
                    strcpy(table[0], getCurrentKata());
                }
                else if (countL == 1)
                {
                    strcpy(datax->id, getCurrentKata());
                }
                else if (countL == 2)
                {
                    strcpy(datax->nama, getCurrentKata());
                }
                else if (countL == 3)
                {
                    strcpy(datax->lokasi, getCurrentKata());
                }
            }
            updatelokasi();
            updatenama();
            // show();
        }

        else if (strcmp(getCurrentKata(), "SHOW") == 0)
        {

            if (strcmp(getCurrentKata(), "SHOW") != 0)
            {
                if (countL == 0)
                {
                    strcpy(table[countL], getCurrentKata());
                }
                else if (countL == 1)
                {
                    strcpy(table[countL], getCurrentKata());
                }
                else if (countL == 2)
                {
                    strcpy(table[countL], getCurrentKata());
                }
                else if (countL == 3)
                {
                    strcpy(table[countL], getCurrentKata());
                }
            }
            // show();
        }
        else if (strcmp(getCurrentKata(), "DELETE") == 0)
        {
            deletelokasi();
            deletenama();
            // delete();
        }

        countL++;
        incKata(pita);
    }
}

void show(char pita[])
{
    startKata(pita);
    countL = 0;
    while (eorKata(pita) == 0)
    {
        /*pita kedua sama dengan tsungai berarti print data*/
        if (strcmp("tsungai", table[countL]) == 0)
        {
            readnama();
            readlokasi();
        }

        if (strcmp("tproses", table[countL]) == 0)
        {
            readnama();
        }

        if (strcmp("tanggota", table[countL]) == 0)
        {

            readlokasi();
        }
        countL++;
        incKata(pita);
    }
}

/*Prosedur untuk pengurutan Data*/

void qsTengahStr(char *data[], int kiri, int kanan)
{
    int i = kiri;
    int j = kanan;
    char *pivot = data[(kiri + kanan) / 2];
    char *temp;

    do
    {
        // cari yang >= pivot dari kiri
        while ((strcmp(data[i], pivot) < 0) && (i <= j))
        {
            i++;
        }
        // cari yang <= pivot dari kanan
        while ((strcmp(data[j], pivot) > 0) && (i <= j))
        {
            j--;
        }
        if (i <= j)
        {
            temp = data[i];
            data[i] = data[j];
            data[j] = temp;
            i++;
            j--;
        }
    } while (i <= j);

    if (kiri < j)
    {
        qsTengahStr(data, kiri, j);
    }
    if (i < kanan)
    {
        qsTengahStr(data, i, kanan);
    }
}

/*Prosedur untuk file*/
/*Jadi tiap kategori itu punya id masing2 biar identifikasinya lebih mudah EHEK*/
void readlokasi()
{
    FILE *flocation;
    tsungai data[50];
    int i;
    countN = 0;

    // untuk perintah ini menggunakan r karena hanya untuk membaca, kalau untuk menulis kita menggunakan w
    flocation = fopen("arsip2.txt", "r");
    fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);

    if (strcmp(data[countN].id, "####") == 0)
    {
        printf("File Kosong!\n");
    }
    else
    {
        while (strcmp(data[countN].id, "####") != 0)
        {
            countN++;
            fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);
        }

        printf("Data Sungai : \n");

        for (i = 0; i < countN; i++)
        {
            printf("%s\n", data[countN].lokasi);
        }
    }
    fclose(flocation);
}

void writelokasi()
{

    FILE *flocation;
    countN = 0;
    tsungai data[countN];
    tsungai datax[0];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    flocation = fopen("arsip2.txt", "a");
    // screening baris pertama
    fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);

    // jika file kosong, maka akan dimasukan data baru karena paling awal EHE

    if ((strcmp(data[countN].id, "####") == 0) && (countN == 0))
    {
        fprintf(flocation, "%s %s\n", data[countN].id, data[countN].lokasi);
    }
    else
    {

        /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
        while ((strcmp(data[countN].id, "####") != 0) && (strcmp(datax[0].id, data[countN].id) != 0))
        {

            countN++; /*Akan berhenti di kolom yang kosong atau sama*/
            fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);
        }

        /*Disini bakal di decide klo sama print ADUH kalau sebaliknya proses data*/
        if (strcmp(datax[0].id, data[countN].id) == 0)
        {
            printf("Aduh! Datanya sudah ada!");
        }
        else
        {
            strcpy(datax[0].id, data[countN].lokasi);
            while (strcmp(data[countN].id, "####") != 0)
            {
                countN++;
                fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);
            }
            fprintf(flocation, "#### #### ####");
        }
    }
    // Menutup source data
    fclose(flocation);
}

void deletelokasi()
{
    FILE *flocation;
    FILE *fbaru;
    tsungai datax[0];
    tsungai data[countN];
    tsungai data2[countN];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    flocation = fopen("arsip2.txt", "w");
    fbaru = fopen("baru.txt", "w");

    // screening baris pertama

    /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
    while (strcmp(data[countN].id, "####") != 0)
    {
        fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);
        if (strcmp(datax[0].id, data[countN].id) != 0)
        {
            strcpy(data[countN].id, data2[countN].id);
            strcpy(data[countN].nama, data2[countN].lokasi);
        }

        fprintf(fbaru, "%s %s", data2[countN].id, data2[countN].lokasi);
        countN++; /*Akan berhenti di kolom yang kosong atau sama*/
    }

    // Menutup source data
    fclose(fbaru);
    fclose(flocation);
    remove("arsip2.txt");
    rename("baru.txt ", "arsip2.txt");
}

void updatelokasi()
{
    FILE *flocation;
    FILE *fbaru;
    tsungai datax[0];
    tsungai data[countN];
    tsungai data2[countN];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    flocation = fopen("arsip1.txt", "r");
    fbaru = fopen("baru.txt", "w");

    // screening baris pertama
    fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);

    if (strcmp(data[countN].id, "####") == 0)
    {
        printf("File Kosong Sayang!");
    }
    else
    {
        fscanf(flocation, "%s %s", data[countN].id, data[countN].lokasi);
        /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
        while (strcmp(data[countN].id, "####") != 0)
        {
            if (strcmp(datax[0].id, data[countN].id) != 0)
            {
                strcpy(datax[0].id, data2[countN].id);
                strcpy(datax[0].nama, data2[countN].lokasi);
            }

            fprintf(fbaru, "%s %s", data2[countN].id, data2[countN].lokasi);
            countN++; /*Akan berhenti di kolom yang kosong atau sama*/
        }
        /*ini harus di sorting sih, biar nanti misal data yang dihabus hilang gabikin kolom yang ia tinggalkan*/

        fprintf(flocation, "#### ####");
    }

    // Menutup source data
    fclose(flocation);
    fclose(fbaru);
    remove("arsip1.txt");
    rename("baru.txt ", "arsip2.txt");
}

void readnama()
{
    FILE *fname;
    tsungai data[50];
    int i;

    // untuk perintah ini menggunakan r karena hanya untuk membaca, kalau untuk menulis kita menggunakan w
    fname = fopen("arsip1.txt", "r");
    fscanf(fname, "%s %s", data[countN].id, data[countN].nama);

    if (strcmp(data[countN].id, "####") == 0)
    {
        printf("File Kosong!\n");
    }
    else
    {
        while (strcmp(data[countN].id, "####") != 0)
        {
            countN++;
            fscanf(fname, "%s", data[countN].nama);
        }

        printf("Data Sungai : \n");

        for (i = 0; i < countN; i++)
        {
            printf("%s\n", data[i].id);
        }
    }
    fclose(fname);
}

void writenama()
{
    FILE *fname;
    tsungai data[countN];
    tsungai datax[0];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    fname = fopen("arsip1.txt", "a");
    // screening baris pertama
    fscanf(fname, "%s %s", data[countN].id, data[countN].nama);

    // jika file kosong, maka akan dimasukan data baru karena paling awal EHE

    if ((strcmp(data[countN].id, "####") == 0) && (countN == 0))
    {
        fprintf(fname, "%s %s\n", data[countN].id, data[countN].nama);
    }
    else
    {
        /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
        while ((strcmp(data[countN].id, "####") != 0) && (strcmp(datax[0].id, data[countN].id) != 0))
        {

            countN++; /*Akan berhenti di kolom yang kosong atau sama*/
            fscanf(fname, "%s %s", data[countN].id, data[countN].nama);
        }

        /*Disini bakal di decide klo sama print ADUH kalau sebaliknya proses data*/
        if (strcmp(datax[0].id, data[countN].id) == 0)
        {
            printf("Aduh! Datanya sudah ada!");
        }
        else
        {
            strcpy(datax[0].nama, data[countN].nama);
            while (strcmp(data[countN].id, "####") != 0)
            {
                countN++;
                fscanf(fname, "%s %s", data[countN].id, data[countN].nama);
            }
        }

        fprintf(fname, "#### ####");
    }

    // Menutup source data
    fclose(fname);
}

void deletenama()
{
    FILE *fname;
    FILE *fbaru;
    tsungai datax[0];
    tsungai data[countN];
    tsungai data2[countN];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    fname = fopen("arsip1.txt", "a");
    fbaru = fopen("baru.txt", "w");

    // screening baris pertama

    /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
    while (strcmp(data[countN].id, "####") != 0)
    {
        fscanf(fname, "%s %s", data[countN].id, data[countN].nama);
        if (strcmp(datax[0].id, data[countN].id) != 0)
        {
            strcpy(data[countN].id, data2[countN].id);
            strcpy(data[countN].nama, data2[countN].nama);
        }

        fprintf(fbaru, "%s %s", data2[countN].id, data2[countN].nama);
        countN++; /*Akan berhenti di kolom yang kosong atau sama*/
    }
    /*ini harus di sorting sih, biar nanti misal data yang dihabus hilang gabikin kolom yang ia tinggalkan*/

    fprintf(fname, "#### ####");

    // Menutup source data
    fclose(fname);
    fclose(fbaru);
    remove("arsip1.txt");
    rename("baru.txt ", "arsip1.txt");
}

void updatenama()
{
    FILE *fname;
    FILE *fbaru;
    tsungai datax[0];
    tsungai data[countN];
    tsungai data2[countN];

    // untuk perintah ini menggunakan w karena hanya untuk menulis, kalau untuk membaca kita menggunakan r
    fname = fopen("arsip1.txt", "a");
    fbaru = fopen("baru.txt", "w");

    // screening baris pertama
    fscanf(fname, "%s %s", data[countN].id, data[countN].nama);

    if (strcmp(data[countN].id, "####") == 0)
    {
        printf("File Kosong Sayang!");
    }
    else
    {
        fscanf(fname, "%s %s", data[countN].id, data[countN].nama);
        /*Jika kolom data id terisi dan tidak sama akan terus berjalan*/
        while (strcmp(data[countN].id, "####") != 0)
        {
            if (strcmp(datax[0].id, data[countN].id) != 0)
            {
                strcpy(datax[0].id, data2[countN].id);
                strcpy(datax[0].nama, data2[countN].nama);
            }
            strcpy(data[countN].id, data2[countN].id);
            strcpy(data[countN].nama, data2[countN].nama);

            fprintf(fbaru, "%s %s", data2[countN].id, data2[countN].nama);
            countN++; /*Akan berhenti di kolom yang kosong atau sama*/
        }
        /*ini harus di sorting sih, biar nanti misal data yang dihabus hilang gabikin kolom yang ia tinggalkan*/

        fprintf(fname, "#### #### ");
    }

    // Menutup source data
    fclose(fname);
    fclose(fbaru);
    remove("arsip1.txt");
    rename("baru.txt ", "arsip1.txt");
}

/*Prosedur lain*/
void JUDULDBMS()
{
    int i = 0;
    for (i = 0; i < 5; i++)
    {
        if (i == 2)
        {
            printf("Wilujeng Sumping di DBMS Bermanfaat bagi Negeri, Dev. Versi 1.0\n");
            sleep(1);
        }
        else
        {
            printf("===============================================================\n");
            sleep(1);
        }
    }
}
// void EXITDBMS(){}
