#include<stdio.h>
#include<string.h>
#include<math.h>
#include<conio.h>
#include<stdlib.h>
#include<ctype.h>
#include<errno.h>
#include<limits.h>
char c;
void decimalToBinary();
void decimalToOctal();
void decimalToHexaDecimal();
void binaryToDecimal();
void binaryToOctal();
void binaryToHexaDecimal();
void octalToBinary();
void octalToDecimal();
void octalToHexaDecimal();
void hexaDecimalToDecimal();
void hexaDecimalToBinary();
void hexaDecimalToOctal();

/* Reads a number of the given base, asking again until it is valid.
   The typed digits (without leading zeros) are left in inp. */
int readNumber(char inp[], int base)
{
    char line[100];
    const char *digits = "0123456789ABCDEF";
    char *p, *d;
    long value;
    int ch;
    while(1){
        if(fgets(line, sizeof line, stdin) == NULL)
            exit(0);
        if(strchr(line, '\n') == NULL){
            while((ch = getchar()) != '\n' && ch != EOF);
        }
        line[strcspn(line, "\r\n")] = '\0';
        for(p = line; *p != '\0'; p++){
            d = strchr(digits, toupper((unsigned char)*p));
            if(d == NULL || d - digits >= base)
                break;
        }
        if(p != line && *p == '\0'){
            errno = 0;
            value = strtol(line, NULL, base);
            if(errno == 0 && value <= INT_MAX){
                for(p = line; *p == '0' && p[1] != '\0'; p++);
                strcpy(inp, p);
                return (int)value;
            }
        }
        printf("Invalid or too large. Enter again -- ");
    }
}
int main()
{
  while(1){
    system("cls");
    printf("Number System Converter\n");
    printf("1. Decimal To Binary\n");
    printf("2. Decimal To Octal\n");
    printf("3. Decimal To HexaDecimal\n");
    printf("4. Binary To Decimal\n");
    printf("5. Binary To Octal\n");
    printf("6. Binary To HexaDecimal\n");
    printf("7. Octal To Decimal\n");
    printf("8. Octal To Binary\n");
    printf("9. Octal To HexaDecimal\n");
    printf("A. HexaDecimal To Decimal\n");
    printf("B. HexaDecimal To Binary\n");
    printf("C. HexaDecimal To Octal\n");
    printf("E. Exit\n");
    printf("Enter Your Choice..");

    c = getch();
    if(c == '1'){
        decimalToBinary();
    }
    else if(c == '2'){
        decimalToOctal();
    }
    else if(c == '3'){
        decimalToHexaDecimal();
    }
    else if(c == '4'){
        binaryToDecimal();
    }
    else if(c == '5'){
        binaryToOctal();
    }
    else if(c == '6'){
        binaryToHexaDecimal();
    }
    else if(c == '7'){
        octalToDecimal();
    }
    else if(c == '8'){
        octalToBinary();
    }
    else if(c == '9'){
        octalToHexaDecimal();
    }
    else if(c == 'A' || c == 'a'){
        hexaDecimalToDecimal();
    }
    else if(c == 'B' || c == 'b'){
        hexaDecimalToBinary();
    }
    else if(c == 'C' || c == 'c'){
        hexaDecimalToOctal();
    }
    else if(c == 'E' || c == 'e'){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
    else{
        continue;
    }
    if(c == '2'){
        continue;
    }
    printf("\nDo you want to continue with Main Module Press 1 or Exit any key..\n\n");
    c = getch();
    if ( c != '1'){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        return 0;
    }
  }
}

/*Decimal To Binary Module Start*/

void decimalToBinary()
{
    char out[100];
    int num, temp, i;
    char inp[100];
    do{
        system("cls");
        printf("Decimal To Binary\n\n");
        printf("Enter a Decimal Number -- ");
        num = readNumber(inp, 10);
        temp = num;
        i = 0;
        do{
            out[i++] = (temp % 2)+48;
            temp = temp / 2;
        }while(temp > 0);
        out[i] = '\0';
        strrev(out);
        printf("\n\nBinary of a Decimal Number %d is -- %s\n\n",num, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Decimal To Binary Module End*/
/*Decimal To Octal Module Start*/

void decimalToOctal()
{
    char out[100];
    int num, temp, i;
    char inp[100];
    do{
        system("cls");
        printf("Decimal To Octal\n\n");
        printf("Enter a Decimal Number -- ");
        num = readNumber(inp, 10);
        temp = num;
        i = 0;
        do{
            out[i++] = (temp % 8)+48;
            temp = temp / 8;
        }while(temp > 0);
        out[i] = '\0';
        strrev(out);
        printf("\n\nOctal of a Decimal Number %d is -- %s\n\n",num, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Decimal To Octal Module End*/
/*Decimal To HexaDecimal Module Start*/

void decimalToHexaDecimal()
{
    char out[100];
    int num, temp, i;
    char inp[100];
    do{
        system("cls");
        printf("Decimal To HexaDecimal\n\n");
        printf("Enter a Decimal Number -- ");
        num = readNumber(inp, 10);
        temp = num;
        i = 0;
        do{
            out[i++] = (temp%16 <= 9) ? (temp % 16)+48 :(temp % 16)+55;
            temp = temp / 16;
        }while(temp > 0);
        out[i] = '\0';
        strrev(out);
        printf("\n\nHexaDecimal of a Decimal Number %d is -- %s\n\n",num, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Decimal To Hexadecimal Module End*/


/*Binary to Decimal Module Start*/

void binaryToDecimal()
{
    char inp[100];
    int out=0, i, l, p=0;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("Binary To Decimal\n\n");
        printf("Enter a Binary Number -- ");
        readNumber(inp, 2);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out = out + ((inp[i]-48)* ((int)pow(2,p)));
        }
        printf("\n\nDecimal of a binary Number %s is -- %d\n\n",inp, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Binary to Decimal Module End*/

/*Binary to Octal Module start*/
void binaryToOctal()
{
    char inp[100], out[100];
    int out1=0, i, l, p=0, temp;
    do{
        out1 = 0;
        p = 0;
        system("cls");
        printf("Binary To Octal\n\n");
        printf("Enter a Binary Number -- ");
        readNumber(inp, 2);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out1 = out1 + ((inp[i]-48)* ((int)pow(2,p)));
        }
        temp = out1;
        i = 0;
        do{
            out[i++] = (temp % 8)+48;
            temp = temp / 8;
        }while(temp > 0);
        out[i] = '\0';
        strrev(out);
        printf("\n\nOctal of a Binary Number %s is -- %s\n\n",inp, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Binary to Octal Module end*/

/*Binary to HexaDecimal Module start*/

void binaryToHexaDecimal()
{
    char inp[100], out[100];
    int out1=0, i, l, p=0, temp;
    do{
        out1 = 0;
        p = 0;
        system("cls");
        printf("Binary To HexaDecimal\n\n");
        printf("Enter a Binary Number -- ");
        readNumber(inp, 2);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out1 = out1 + ((inp[i]-48)* ((int)pow(2,p)));
        }
        temp = out1;
        i = 0;
        do{
            out[i++] = (temp%16 <= 9) ? (temp % 16)+48 :(temp % 16)+55;
            temp = temp / 16;
        }while(temp > 0);
        out[i] = '\0';
        strrev(out);
        printf("\n\nHexaDecimal of a Binary Number %s is -- %s\n\n",inp, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Binary to HexaDecimal Module end*/

/*Octal to Decimal Module Start*/

void octalToDecimal()
{
    char inp[100];
    int out=0, i, l, p=0;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("Octal To Decimal\n\n");
        printf("Enter a Octal Number -- ");
        readNumber(inp, 8);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out = out + ((inp[i]-48)* ((int)pow(8,p)));
        }
        printf("\n\nDecimal of a Octal Number %s is -- %d\n\n",inp, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Octal to Decimal Module End*/
/*Octal to Binary Module Start*/

void octalToBinary()
{
    char inp[100],out1[100];
    int out=0, i, l, p=0, temp;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("Octal To Binary\n\n");
        printf("Enter a Octal Number -- ");
        readNumber(inp, 8);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out = out + ((inp[i]-48)* ((int)pow(8,p)));
        }
        temp = out;
        i = 0;
        do{
            out1[i++] = (temp % 2)+48;
            temp = temp / 2;
        }while(temp > 0);
        out1[i] = '\0';
        strrev(out1);
        printf("\n\nBinary of a Octal Number %s is -- %s\n\n",inp, out1);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Octal to Binary Module End*/

/*Octal to Hexa Decimal Module Start*/

void octalToHexaDecimal()
{
    char inp[100],out1[100];
    int out=0, i, l, p=0, temp;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("Octal To HexaDecimal\n\n");
        printf("Enter a Octal Number -- ");
        readNumber(inp, 8);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            out = out + ((inp[i]-48)* ((int)pow(8,p)));
        }
        temp = out;
        i = 0;
        do{
            out1[i++] = (temp%16 <= 9) ? (temp % 16)+48 :(temp % 16)+55;
            temp = temp / 16;
        }while(temp > 0);
        out1[i] = '\0';
        strrev(out1);
        printf("\n\nHexaDecimal of a Octal Number %s is -- %s\n\n",inp, out1);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Octal to HexaDecimal Module End*/


/*Hexadecimal to Decimal Module Start*/

void hexaDecimalToDecimal()
{
    char inp[100],tmp[100];
    int out=0, i, l, p=0,t;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("HexaDecimal To Decimal\n\n");
        printf("Enter a HexaDecimal Number -- ");
        readNumber(inp, 16);
        strcpy(tmp,inp);
        strupr(inp);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            t = (inp[i] >=65 && inp[i]<=70)?(inp[i]-55) :(inp[i]-48);
            out = out + (t* ((int)pow(16,p)));
        }
        printf("\n\nDecimal of a HexaDecimal Number %s is -- %d\n\n",tmp, out);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Hexadecimal to Decimal Module End*/
/*Hexadecimal to Binary Module Start*/

void hexaDecimalToBinary()
{
    char inp[100],tmp[100], out1[100];
    int out=0, temp, i, l, p=0,t;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("HexaDecimal To Binary\n\n");
        printf("Enter a HexaDecimal Number -- ");
        readNumber(inp, 16);
        strcpy(tmp,inp);
        strupr(inp);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            t = (inp[i] >=65 && inp[i]<=70)?(inp[i]-55) :(inp[i]-48);
            out = out + (t* ((int)pow(16,p)));
        }
        temp = out;
        i = 0;
        do{
            out1[i++] = (temp % 2)+48;
            temp = temp / 2;
        }while(temp > 0);
        out1[i] = '\0';
        strrev(out1);
        printf("\n\nBinary of a HexaDecimal Number %s is -- %s\n\n",tmp, out1);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
/*Hexadecimal to Binary Module End*/

/*Hexadecimal to Octal Module Start*/

void hexaDecimalToOctal()
{
    char inp[100],tmp[100], out1[100];
    int out=0, temp, i, l, p=0,t;
    do{
        out = 0;
        p = 0;
        system("cls");
        printf("HexaDecimal To Octal\n\n");
        printf("Enter a HexaDecimal Number -- ");
        readNumber(inp, 16);
        strcpy(tmp,inp);
        strupr(inp);
        l = strlen(inp);
        for(i = l-1 ; i >= 0 ; i--, p++){
            t = (inp[i] >=65 && inp[i]<=70)?(inp[i]-55) :(inp[i]-48);
            out = out + (t* ((int)pow(16,p)));
        }
        temp = out;
        i = 0;
        do{
            out1[i++] = (temp % 8)+48;
            temp = temp / 8;
        }while(temp > 0);
        out1[i] = '\0';
        strrev(out1);
        printf("\n\nOctal of a HexaDecimal Number %s is -- %s\n\n",tmp, out1);
        printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
        c = getch();
    }while(c == '1');
    if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}

/*Hexadecimal to Octal Module End*/
