#include<stdio.h>
#include<conio.h>
struct address
{
	char Area[20];
	int street;
};
struct employee
{
	struct address a;
	char Fname[20];
	char Lname[20];
	int salary;
	int loginmodule;
	char department[20];
};

void main(void)
{
	system("color 0A");
	struct employee e;
	FILE *fp,*fp1;
	int c,n,i=1,d;
	char ch,p;
	int y,r;
	char name1[20];
	char name2[20];

  do
  {
  	printf("\n\n          EMPLOYEE MANAGEMENT INFORMATION SYSTEM :\n");
  	printf("         =========================================");
  	printf("\n\n                          MAIN MENU\n");
  	printf("                         ===========\n\n");
  	printf("	*********************************************\n");
	printf(" 	**  1 -  ADD NEW EMPLOYEE RECORD.          **\n");
	printf(" 	**  2 -  DISPLAY ALL RECORDS.              **\n");
	printf(" 	**  3 -  UPDATE THE RECORD.                **\n");
	printf(" 	**  4 -  DISPLAY THE LIST OF EMPLOYEES.    **\n");
	printf(" 	**  5 -  SEARCH THE PARTICULAR RECORD.     **\n");
	printf(" 	**  6 -  FIND THE DEPARTMENT OF EMPLOYEE.  **\n");
	printf(" 	**  7 -  DELETE THE RECORD OF EMPLOYEE.    **\n");
	printf("	*********************************************\n\n");
	printf("	ENTER YOUR CHOICE : ");
	scanf("%d",&c);
    switch(c)
{
	case 1:
{
		do
		{
			system("cls");
			printf("\n NEW EMPLOYEE RECORD :\n");
			printf("======================\n\n");
			fp=fopen("myfile12.dat","ab");
			fflush(stdin);
			printf("ENTER FIRST NAME         : ");
			fflush(stdin);
			gets(e.Fname);
			printf("ENTER LAST NAME          : ");
			fflush(stdin);
			gets(e.Lname);
			printf("ENTER SALARY (PER MONTH) : ");
			fflush(stdin);
			scanf("%d",&e.salary);
			printf("ENTER DEPARTMENT         : ");
			fflush(stdin);
			gets(e.department);
			printf("\nNOW FOR THE ADDRESS    : \n");
			printf("ENTER RESIDENCE AREA     : ");
			scanf("%s",&e.a.Area);
			fflush(stdin);
			printf("ENTER STREET NO          : ");
			fflush(stdin);
			scanf("%d",&e.a.street);
			fflush(stdin);
			e.loginmodule=e.Lname[3]+e.Fname[4];
			printf("\nDO YOU WANT TO ENTER ANOTHER NEW RECORD? (Y/N) : ");
			ch=getch();
			fwrite(&e,sizeof(e),1,fp);
			fclose(fp);
		}
		while(ch=='y' || ch=='Y');
		break;
}
	case 2:
		{
			system("cls");
			fp=fopen("myfile12.dat","rb");
			while(fp==NULL)
            {

                printf("File Unable To Open");
            }
			while(fread(&e,sizeof(e),1,fp)>0)
			{
			printf(" EMPLOYEE RECORD :\n");
			printf("===================\n\n");
			printf(" EMPLOYEE I.D        : %d \n FIRST NAME          : %s \n LAST NAME           : %s \n SALARY (PER MONTH)  : %d \n DEPARTMENT          : %s \n RESIDENCE AREA      : %s \n STREET NO           : %d \n",e.loginmodule,e.Fname,e.Lname,e.salary,e.department,e.a.Area,e.a.street);
			printf("\n");
			printf("********************\n\n");
		    }
		    fclose(fp);
	   }
	   break;
	case 3:
{
	do
{
			system("cls");		
			fp=fopen("myfile12.dat","rb+");
			printf("\nENTER THE EMPLOYEE I.D TO UPDATE THE RECORD : ");
			fflush(stdin);
		    scanf("%d",&n);
			rewind(fp);
			while(fread(&e,sizeof(e),1,fp)>0)
	{
				if(e.loginmodule==n)
		{
					printf("\n RECORD UPDATION :\n");
					printf("===================\n\n");
			do
			{
					printf("ENTER 1 FOR UPDATING THE FIRST NAME: \n");
					printf("************************************\n"); 
					printf("ENTER 2 FOR UPDATING THE LAST NAME: \n");
					printf("***********************************\n");
					printf("ENTER 3 FOR UPDATING THE SALARY: \n");
					printf("********************************\n");
					printf("ENTER 4 FOR UPDATING THE DEPARTMENT: \n");
					printf("************************************\n");
					printf("ENTER 5 FOR UPDATING THE RESIDENCE: \n");
					printf("***********************************\n");
					printf("ENTER 6 FOR UPDATING THE STREET NO: \n");
					printf("***********************************\n");
					printf("ENTER 7 FOR UPDATING THE EMPLOYEE_ID: \n");
					fflush(stdin);
					scanf("%d",&d);
					switch(d)
					{
						case 1:
							{
								printf("ENTER THE NEW FIRST NAME: \n");
								fflush(stdin);
								gets(e.Fname);
								break;
							}
					    case 2:
					    	{
					    		printf("ENTER THE NEW LAST NAME: \n");
					    		fflush(stdin);
					    		gets(e.Lname);
					    		break;
							}
						case 3:
							{
								printf("ENTER THE NEW SALARY: \n");
								fflush(stdin);
							    scanf("%d",&e.salary);
							    break;
							}
						case 4: 
                            {
                            	printf("ENTER THE NEW DEPARTMENT: \n");
                            	fflush(stdin);
                            	gets(e.department);
                            	break;
							} 		
						case 5:
              				{
							    printf("ENTER THE RESIDENCE: \n");
							    fflush(stdin);
								gets(e.a.Area);	
								break;   
							}
						case 6:
						    {
						    	printf("ENTER THE NEW STREET NO: \n");
						    	fflush(stdin);
						    	scanf("%d",&e.a.street);
						    	break;
							}
						case 7:
							{
								printf("ENTER THE LOGIN MODULE: \n");
								fflush(stdin);
								scanf("%d",&e.loginmodule);
								break;
							}			
				    }
					printf("ENTER Y FOR UPDATING ANOTHER THING: \n");
					fflush(stdin);
					scanf("%c",&p);
			}
			while(p=='y' || p=='Y');
			break;
		}
    }
    
		    fseek(fp,sizeof(e),SEEK_CUR);
			fwrite(&e,sizeof(e),1,fp);
			printf("\nDO YOU WANT TO UPDATE ANOTHER RECORD? (Y/N) : ");
			fflush(stdin);
			ch=getch();

}
			while(ch=='y' || ch=='Y');
			fclose(fp);
}
		break;
	case 4:
		{
			system("cls");
			printf(" LIST OF EMPLOYEES : \n");
			printf("====================\n\n");
			fp=fopen("myfile12.dat","rb");
			while(fread(&e,sizeof(e),1,fp)>0)
			{
				printf("%s",e.Fname);
				printf("\n");
			}
			printf("\n*******************\n\n");
			fclose(fp);
		}
		break;
	case 5:
		{
			system("cls");
			fp=fopen("myfile12.dat","rb");
			printf("\nENTER THE EMPLOYEE I.D TO FIND THE PARTICULAR RECORD : ");
			fflush(stdin);
			scanf("%d",&n);
			while(fread(&e,sizeof(e),1,fp)>0)
			{
				if(e.loginmodule==n)
				{
					printf("\nEMPLOYEE RECORD :\n");
					printf("=================\n\n");
					printf("FIRST NAME          : %s\n",e.Fname);
					printf("LAST NAME           : %s\n",e.Lname);
					printf("SALARY (PER MONTH)  : %d\n",e.salary);
					printf("DEPARTMENT          : %s\n",e.department);
					printf("RESIDENCE           : %s\n",e.a.Area);
					printf("STREET NO           : %d\n",e.a.street);
					printf("\n*******************\n\n");
				}
			}
			fclose(fp);
          }
          	break;
    case 6:
    	{
    		system("cls");
    		fp=fopen("myfile12.dat","rb");
    		printf("\nENTER THE EMPLOYEE I.D TO FIND THE DEPARTMENT : ");
    		fflush(stdin);
    		scanf("%d",&n);
    		printf("\nEMPLOYEE DEPARTMENT :\n");
    		printf("=====================\n\n");
    		while(fread(&e,sizeof(e),1,fp)>0)

    		{
    			if(e.loginmodule==n)
    			{
    				printf("%s\n",e.department);
				}
			}
			printf("\n\n********************\n\n");
			fclose(fp);

		}
		break;
	case 7:
		do
		{
			system("cls");
			fp=fopen("myfile12.dat","rb");
			printf("\nENTER THE EMPLOYEE I.D TO DELETE THE RECORD : ");
			fflush(stdin);
			scanf("%d",&n);
			fp1=fopen("temp.dat","ab");
			while(fread(&e,sizeof(e),1,fp)>0)
			{
				if(e.loginmodule!=n)
				{
					fwrite(&e,sizeof(e),1,fp1);
				}
			}
			fclose(fp);
			fclose(fp1);
			remove("myfile12.dat");
			rename("temp.dat","myfile12.dat");
			printf("\nDO YOU WANT TO DELETE ANOTHER RECORD? (Y/N) : ");
			fflush(stdin);
			ch=getch();
		}
		while(ch=='y' || 'Y');
	}
	}
	while(i==1);
}
