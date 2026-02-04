#include<stdio.h>
/*structure for book*/
struct Book{
 int bookID;
 char name[25];
 char author[25];
 int availability;//if available-0 not available-1

};
/*nested structure for member*/
struct Date{
 int issueDate;// ex:20260203
 int renewDate;

};

/*structure for member*/
struct member{
 int memberID;
 char name[25];
 struct Date date;
};


/*structure for library staff*/
struct staff{
 int staffID;
 char name[25];
 char position;
 float salary;

};
/*function declare for count isuued book*/
 void count(struct Book report[], int n);

int main(){
  int n,i;
  int searchID, found = 0;


  printf("Enter number of book wants to record");
  scanf("%d",&n);

   struct member record[n];
   struct Book report[n];
  //get input from the user
  for( i=0; i<n; i++){
    printf("enter member id:\n");
    scanf("%d",&record[i].memberID);

    printf("enter member name:\n");
    scanf("%s",record[i].name);

    printf("issue date:\n");
    scanf("%d",&record[i].date.issueDate);

    printf("borrowed book ID: \n");
    scanf("%d",&report[i].bookID);

    printf("borrowed book name: \n");
    scanf("%s",report[i].name);

    printf("availability (1 = issued, 0 = available):\n\n");
    scanf("%d", &report[i].availability);
    if(n>1){
    printf("--------------Enter next member details------------\n");
    }
    count (report, n);//function for count issued book
  };


    printf("----------Library issued book Summary----------------\n\n ");
    printf("memberID    name         issuedDate      BookID      BookNmae\n");
   for(int i=0;i<n;i++){

      printf(" %d         %s       %d        %d       %s\n"
      ,record[i].memberID,
      record[i].name,
      record[i].date.issueDate,
      report[i].bookID,
      report[i].name);

   }
   printf("--------------------------------------------");
  //search book by ID
   printf("\nEnter Book ID to search: ");
   scanf("%d", &searchID);

   for (i = 0; i < n; i++) {
    if (report[i].bookID == searchID) {
        printf("\nBook Found!\n");
        printf("Member ID   : %d\n", record[i].memberID);
        printf("Member Name : %s\n", record[i].name);
        printf("Issue Date  : %d\n", record[i].date.issueDate);
        printf("Book Name   : %s\n", report[i].name);
        found = 1;
        break;
    }
}

if (found == 0) {
    printf("\nBook not found.\n");
}



return 0;
};

void count(struct Book report[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (report[i].availability == 1) {
            count++;
        }
    }

    printf("\nTotal issued books: %d\n", count);
}

