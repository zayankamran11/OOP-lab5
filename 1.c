#include<stdio.h>
struct patients{
	int ID;
	int age;
	int oxlevel[7];
	char name[10];
	int ward;
	float avg=(avg)(oxlevel[0],oxlevel[1],oxlevel[2],oxlevel[3],oxlevel[4],oxlevel[5],oxlevel[6])/7;
	
	
};
void inputpatient(struct patients p[]){
	int i,j;
	printf("Enter patient no.");
	scanf("%d",&i);
	printf("ID:");
	scanf("%d",&p[i].ID);
	printf("age:");
	scanf("%d",&p[i].age);
	for(j=0;j<7;j++){
		scanf("%d",&p[i].oxlevel[j]);
	}
	getch();
    gets(p[i].name);
    printf("Ward type\n1.General\n2.ICU\n3.Emergency");
    scanf("%d",&p[i].ward);
}
void displaycritical(struct patients p[]){
	int i;
	for(i=0;i<10;i++){
		if(p[i].avg<=92){
			printf("Patient %d is in critical condition\n",i+1);
		}
	}
}
void count(struct patients p[]){
	int i,count=0;
	for(i=0;i<10;i++){
		if(p[i].ward==2){
			count++;
		}
	}
	printf("Total ICU patients:%d",count);
}
void improvements(struct patients p[]){
	
}

int main(){
	
	struct patients p[10];
	char ch='Y';
	int a;
	while(ch=='Y'){
		printf("1.Input patients\n2.Display critical\n3.Count ICU patients\n4.Best improvements\n5.Evaluate patient status");
		printf("Choose an option:");
		scanf("%d",&a);
		switch (a){
			case 1:
			inputpatient(p);
			break;
			case 2:
				displaycritical(p);
			break;
			case 3:
				Count(p);
			break;
			case 4:
				improvements(p);
			break;
			case 5:
				evaluate();
			break;*/
			default:printf("Choose a valid option");
		}
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
