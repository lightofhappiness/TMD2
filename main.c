#include "header.h"

int main()
{

    int i;
    char perintah[200];
    tsungai datax[0];
    JUDULDBMS();
    /*infinity input udah clear*/
    /*input scan*/
    int result = 0;
    int x = 0;
    while (result < 1)
    {
        do
        {
            printf("\ndbms dep> ");
            /*input perintah*/
            scanf("%199[^\n]s", perintah);
            /* harus pakai getchar wkwk parah emang*/
            getchar();
            if (strcmp(perintah, "Byebye!") == 0)
            {
                result = 1;
            }

            startKata(perintah);
            incKata(perintah);

            if (eorKata(perintah) == 0)
            {
                /*Inputnya harus ada spasi dibelakang kalimat, klo gaada yaudah beda output wkwkwk*/
                printf("Hey, mana titikomanya?");
            }
            else
            { /*apabila ada ; maka eorkata sama 1*/
                printf("Ok masuk!\n");
            }

            // x = eorKata(perintah);
            // printf("%s ", perintah);
            // printf("%d ", x);

        } while (eorKata(perintah) < 2);

        insertData(perintah, &datax[0]);
        /*Jangan lupa bikin reser datax biar bisa dipakai lagi*/
    }

    return 0;
}
