#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<string.h>
struct product
{
  int id;
  char name[30];
  int qty;
  float price;
  float total;
};
 void addproduct()
 {
   struct product p;
   FILE*fp;
   fp=fopen("product.txt","a");
   printf("\n enter product id:");
   scanf("%d",&p.id);
   printf("\n enter product name:");
   scanf("%s",p.name);
   printf("\n enter quantity:");
   scanf("%d",&p.qty);
   printf("\n enter price");
   scanf("%f",&p.price);
   p.total=p.qty*p.price;
   fwrite(&p,sizeof(p),1,fp);
   fclose(fp);
   printf("\n product added succefully!\n");
 }
   void displayproduct()
   {
     struct product p;
     FILE*fp;
     float grandtotal=0;
     fp=fopen("product.txt","r");
     printf("\nid\tname\tqty\tprice\ttotal\n");
     printf("---------------------------------------\n");
    while(fread(&p,sizeof(p),1,fp))
    {
     printf("%d\t%s\t%d\t%.2f\t%.2f\n",p.id,p.name,p.qty,p.price,p.total);
      grandtotal+=p.total;
    }
    printf("----------------------------------------------\n");
    printf("total bill =%.2f\n",grandtotal);
    fclose(fp);
  }
    void searchproduct()
    {
     struct product p;
     FILE*fp;
     int id,found=0;
     printf("\n enter product id to search:");
     scanf("%d",&id);
     fp=fopen("product.txt","r");
     while(fread(&p,sizeof(p),1,fp))
     {
       if (p.id==id)
       {
	 printf("\n product found!\n");
	 printf("\n id:%d\n name:%s\n quantity:%d\n price:%.2f\n",p.id,p.name,p.qty,p.price,p.total);
	 found=1;
	 break;
       }
     }
      if (!found)
	 printf("\n product not found!\n");

	fclose(fp);
 }
    int main()
    {
      int choice,i;

      do {
	  printf("\n=======SHOP MANAGEMENT=======");
	  printf("\n 1.add 5 products");
	  printf("\n 2.display product & total bill");
	  printf("\n 3. search product by id");
	  printf("\n 4. exit");
	  printf("\n enter choice:");
	  scanf("%d",&choice);

	  switch (choice)
	  {
	    case 1:
		 for (i=0;i<5;i++)
		 {
		   addproduct();
		 }
		  break;
	    case 2:
		 displayproduct();
		 break;
	    case 3:
		 searchproduct();
		 break;
	    case 4:
		 exit(0);
	    default:
		    printf("\n invalid choice!");
	  }
    } while (1);
 getch();
 }