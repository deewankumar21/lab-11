#include <stdio.h>
 int main(){
 	//file create (file open)
 	
 	
 	FILE* fp;
 fp = fopen("NameandRollnumber.txt","r");
// printf("File created sucessfully"); 	
// 	
//    
// 	
// 	
// 	
// 	//writing inside file
// 	 fputs("hey boy",(fp));
// 	fputc('d',(fp))
// 	fclose(fp);	
 	
// 	int Rollnumber;
// 	char Name[20];
// 	printf("Enter your Roll number: ");
// 	scanf("%d",&Rollnumber);
// 	
// 	fprintf(fp,"ID : %d \n",Rollnumber);
// 	
// 	printf("\nEnter your name: ");
// 	scanf("%s",Name);
// 	fprintf(fp,"Name : %s",Name);
// 	printf("File created sucessfully"); 
// 	
	 if(fp==NULL){
 		printf("Error in a file / or 404 ");
 		return 0;
	 }
 	int c[100];
 	while((fgets(c,sizeof(c),fp)) !=NULL){
 		printf("%s\n",c);
	 }
	 printf("\n\n File Read Successfully");
//	 //file closing
 	fclose(fp);	
 	
 	
 	return 0;                                                                                               
 }
