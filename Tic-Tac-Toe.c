#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
  int i,j,k,r,c,l,p,count;
  char ans1[4],ans2[4],mark;
  static int sto[9][2];

  for(;;)
  { printf("Tic-Tac-Toe\n");
    printf("Hello,\n");
    printf("Ready to start the game (yes/no) : \n");
    printf("player 1 : ");
    scanf("%3s",ans1);
    printf("player 2 : ");
    scanf("%3s",ans2);
    if(strcmp(ans1,"yes")==0 && strcmp(ans2,"yes")==0)
    {system("cls");
    break;}
     else
      system("cls");}

     char op[6][14]={{' ',' ','1',' ',' ',' ',' ','2',' ',' ',' ',' ','3',' '},
     {'1',' ',' ',' ','|','|',' ',' ',' ','|','|',' ',' ',' '},
     {'-','-','-','-','-','-','-','-','-','-','-','-','-'},
     {'2',' ',' ',' ','|','|',' ',' ',' ','|','|',' ',' ',' '},
     {'-','-','-','-','-','-','-','-','-','-','-','-','-'},
     {'3',' ',' ',' ','|','|',' ',' ',' ','|','|',' ',' ',' '}
    };

     printf("Let's Begin");
    sleep(2);
    system("cls");
    for(k=0;k<6;k++)
     {for(l=0;l<14;l++)
     {printf("%c",op[k][l]);}
     printf("\n");}
     printf("Player 1 uses : X\n");
     printf("Player 2 uses : O\n");

    count=0;
    for(i=0;i<9;i++)
    { if(i%2==0)
        j=1;
      else
        j=2;

     printf("PLAYER %d:\n",j);
     printf("enter the row & column : \n");
     scanf("%d %d",&r,&c);

     if(r<1||r>3||c<1||c>3)
     {printf("invalid input\nonly rows=1,2,3 \ncolumns=1,2,3 are valid\n");
      i--;
      sleep(2);
      system("cls");
    continue;}

     int repeat=0;
     for(p=0;p<count;p++)
     {if(sto[p][0]==r&&sto[p][1]==c)
      {repeat=1;
       break;}}
     if(repeat==1)
     {printf("row & column repeated\n");
      i--;
      sleep(2);
      system("cls");
      continue;}

     sto[count][0]=r;
     sto[count][1]=c;
     count++;

     if(j==1)
       mark='X';
     else
       mark='O';

     if(r==1)
     {if(c==1)
     op[1][2]=mark;
     else if(c==2)
     op[1][7]=mark;
     else if(c==3)
     op[1][13]=mark;}
    else if(r==2)
     {if(c==1)
     op[3][2]=mark;
     else if(c==2)
     op[3][7]=mark;
     else if(c==3)
     op[3][13]=mark;}
    else if(r==3)
     {if(c==1)
     op[5][2]=mark;
     else if(c==2)
     op[5][7]=mark;
    else if(c==3)
      op[5][13]=mark;}

    for(k=0;k<6;k++)
     {for(l=0;l<14;l++)
     {printf("%c",op[k][l]);}
     printf("\n");}

    if((op[1][2]==op[1][7]&&op[1][7]!=' '&&op[1][13]==op[1][7])||
    (op[1][2]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][13])||
    (op[1][13]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][2])||
    (op[3][2]==op[3][7]&&op[3][7]!=' '&&op[3][13]==op[3][7])||
    ((op[5][2]==op[5][7]&&op[5][7]!=' ')&&op[5][13]==op[5][7])||
    (op[1][2]==op[3][2]&&op[3][2]!=' ')&&(op[3][2]==op[5][2])||
    (op[1][7]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][7])||
    (op[1][13]==op[3][13]&&op[3][13]!=' '&&op[3][13]==op[5][13]))
    {if(j==1)
      {printf("Player 1 has won");
      exit(0);}
     else
      {printf("Player 2 has won");
      exit(0);}}

    if(count==9)
    {printf("it's a draw");
    exit(0);}

    sleep(1);
    system("cls");}

return 0;
}