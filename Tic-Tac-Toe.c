#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
  int i,j,k,r,c,l;
  char ans1[4],ans2[4],p1,p2;
  static int sto[9][2],p,q;
    for(i=0;;i++)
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
    for(i=0;i<25;i++)
    { for(j=1;j<3;j++)
      { printf("PLAYER %d:\n",j);
     printf("enter the row & column : \n");
     scanf("%d %d",&r,&c);
     if(r<1||r>3||c<1||c>3)
     {printf("invalid input\nonly rows=1,2,3 \ncolumns=1,2,3 are valid\n");
      i--;
      j--;
      sleep(2);
      system("cls");
    continue;}
     int repeat=0;
     if(i>0)
      {for(p=0;p<i;p++)
        {if(sto[p][0]==r&&sto[p][1]==c)
       {printf("row & column repeated\n");
        repeat=1;
      sleep(2);
       system("cls");
        break;}}}
        if(repeat==1)
        {
          j--;
          continue;}
        if(j==1)
        {sto[i][0]=r;
        sto[i][1]=c;
      i++;}
       if(j==2)
       {sto[i][0]=r;
        sto[i][1]=c;
      i++;}
     if(j==1)
     {if(r==2)
      {if(c==1)
     op[3][2]='X';
     else if (c==2)
     op[3][7]='X';
     else if(c==3)
     op[3][13]='X';}
    else if (r==1)
     {
      if(c==1)
      op[1][2]='X';
      else if(c==2)
      op[1][7]='X';
      else if(c==3)
      op[1][13]='X';
     }
    else if(r==3)
     {if(c==1)
     op[5][2]='X';
     else if (c==2)
     op[5][7]='X';
    else if(c==3)
     op[5][13]='X';}}
  
     else if(j==2)
    {if(r==2)
    {if(c==1)
     op[3][2]='O';
     else if(c==2)
     op[3][7]='O';
     else if(c==3)
     op[3][13]='O';
    }
     else if(r==1)
     {
      if(c==1)
      op[1][2]='O';
      else if(c==2)
      op[1][7]='O';
      else if(c==3)
      op[1][13]='O';
     }
    else if(r==3)
     { if(c==1)
     op[5][2]='O';
     else if (c==2)
     op[5][7]='O';
    else if(c==3)
      op[5][13]='O';}}
    for(k=0;k<6;k++)
     {for(l=0;l<14;l++)
     {printf("%c",op[k][l]);}
     printf("\n");}
    if((op[1][2]==op[1][7]&&op[1][7]!=' '&&op[1][13]==op[1][7])||(op[1][2]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][13])||(op[1][13]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][1])||(op[3][2]==op[3][7]&&op[3][7]!=' '&&op[3][13]==op[3][7])||((op[5][2]==op[5][7]&&op[5][7]!=' ')&&op[5][13]==op[5][7])||(op[1][2]==op[3][2]&&op[3][2]!=' ')&&(op[3][2]==op[5][2])||(op[1][7]==op[3][7]&&op[3][7]!=' '&&op[3][7]==op[5][7])||(op[1][13]==op[3][13]&&op[3][13]!=' '&&op[3][13]==op[5][13]))
    {if(j==1)
      {printf("Player 1 has won");
      exit(0);}
     else if(j==2)
      {printf("Player 2 has won");
      exit(0);}}
       int space=0;
    for(k=0;k<9;k++)
    {if(sto[k][0]!=0&&sto[k][1]!=0)
      {space++;}}
      if(space==9)
      {printf("it's a draw");
    exit(0);}
    else
     space=0;

     if(j==2)
     {j=j-2;}
    sleep(1);
    system("cls");}
    }


return 0;}
