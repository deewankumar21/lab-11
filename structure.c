#include <stdio.h>
struct dateofBirth{
	int date;
	char month[20];
	int year;
};
struct student{
	int id;
	char name[20];
	float per;
	struct dateofBirth dob;

};


int main(){
	struct student s1={101,"Aslam",85.4	};
	printf("ID of Student1: %d\n",s1.id);
		printf("Name of Student1: %s\n",s1.name);
			printf("Percentage of Student1: %f",s1.per);
			struct student s2={121,"Bilal",95.0	};
			struct dateofBirth dob={24,"March",2007};
	printf("\n\nDate of Birth: %d\n",dob.date);
		printf("Month of Birth: %s\n",dob.month);
			printf("Year of Birth: %d",dob.year);
			
	printf("\n\nID of Student2: %d\n",s2.id);
		printf("Name of Student2: %s\n",s2.name);
			printf("Percentage of Student2: %f",s2.per);
			
			printf("\n\nDate of Birth: %d\n",s2.dob.date);
		printf("Month of Birth: %s\n",s2.dob.month);
			printf("Year of Birth: %d",s2.dob.year);
			struct student s3;
			printf("\n\nEnter the ID: ");
			scanf("%d",&s3.id);
				printf("Enter the Name: ");
			scanf("%s",&s3.name);
				printf("Enter the Percentage: ");
				
			scanf("%f",&s3.per);
			printf("\n\nID of Studen3: %d\n",s3.id);
		printf("Name of Student3: %s\n",s3.name);
			printf("Percentage of Student3: %f",s3.per);
			
			
			return 0;
}
