#include <stdio.h>
#include <string.h>
int main() 
{
 int m;
 printf("1.print hospital data.\n2.print patient data.\n3.sort by bed price.\n4.print specialist data.\nEnter your choice:");
 scanf("%d",&m);
 switch(m)
 {
 case 1:
 {
 char m[]={"ssm hospital"};
 char se[]={"dindugal"};
 int bed=200;
 float price=1200;
 int wrk=200;
 int staffs=200;
 printf("Hospital Name: %s",m);
 printf("\nCity name: %s",se);
 printf("\nNumber of beds available in hospital:%d",bed);
 printf("\nprice per bed:$%.1f",price);
 printf("\nNumber of wrokers: %d",wrk);
 printf("\nNumber of staffs: %d",staffs);
 break;
 } 
 case 2:
 {
 char c[50];
 char a[]={"Abinaya"};
 char b[]={"Harini"};
 char d[]={"Hari"};
 char e[]={"Ajay"};
 char f[]={"priya"};
 int t,o,h,k,w;
 printf("Enter patient name:");
 scanf("%s",&c);
 t=strcmp(a,c);
 o=strcmp(b,c);
 h=strcmp(d,c);
 k=strcmp(e,c);
 w=strcmp(f,c);
 if(t==0)
 {
 printf("Patient name: %s",a);
 printf("age=25");
 printf("Room no:23");
 printf("patient Relation:charu");
 printf("Number of days occupied:3");
 }
 else if(o==0)
 {
 printf("Patient Name: %s",b);
 printf("Age=23");
 printf("Room no:25");
 printf("Patient relation:dharani");
 printf("Number of days occupied:4");
 }
 else if(h==0)
 {
 printf("Patient Name:%s\n",d);
 printf("Age=20\n");
 printf("Room no:25\n");
 printf("Patient relation:simran\n");
 printf("Number of days occupied:1\n");
 }
 else if(k==0)
 {
 printf("Patient Name:%s\n",e);
 printf("Age=18\n");
 printf("Room no:26\n");
 printf("Patient relation:gokul\n");
 printf("Number of days occupied:2\n");
 }
 else if(w==0)
 {
 printf("Patient Name:%s\n",f); 
 printf("Age=19\n");
 printf("Room No:27\n");
 printf("Patient relation:bharathi\n");
 printf("Number of days occupied:6\n");
 }
 else
 {
 printf("Invalid patient Name\n");
 }
 break;
 } 
 case 3:
 {
 float t;
 printf("Enter your budget: ");
 scanf("%f",&t);
 if(t>16000)
 {
 printf("VIP room\n");
 printf("Provided two beds,one washroom\n");
 printf("Provided food ");
 }
 else if((t<=16000)&&(t>=10000))
 {
 printf("medium class room\n");
 printf("Provided one bed,one washroom\n");
 printf("Provided food");
 }
 else if((t<=10000)&&(t>=5000))
 {
 printf("normal room\n");
 printf("Provided one bed,NO private washroom\n");
 printf("Provided food");
 }
 else
 {
 printf("There is no room available for your budget\n");
 }
 break;
 } 
 case 4:
 {
 int pi;
 printf("1.bone problem.\n2.brain problem.\n3.stomach problem.\n4.normal case.\n5.Dialysist.");
 printf("\nEnter your problem:");
 scanf("%d",&pi);
 switch(pi)
 {
 case 1:
 {
 printf("Doctor Name:DR.Gowshik\n");
 printf("Specialist:orthocare\n");
 printf("Duty time :8.00AM to 10.00PM\n");
 printf("Salary: 60,000\n");
 printf("Cabin number:237\n");
 break;
 } 
 case 2:
 {
 printf("Doctor Name:DR.Jegadheeswari\n");
 printf("Specialist:Nephology\n");
 printf("Duty time:6.00AM to 8.00PM\n");
 printf("Salary:70,000\n");
 printf("Cabin Number:240\n");
 break;
 }
 case 3:
 {
 printf("Doctor Name:DR.Sangavi\n");
 printf("Specialist:Gynoeology\n");
 printf("Duty time:9.00AMto 12.00PM\n");
 printf("Salary:40,000\n");
 printf("Cabin Number:224\n");
 break;
 } 
 case 4:
 {
 printf("Doctor Name:Libni\n");
 printf("Specialist:MBBS\n");
 printf("Duty time:7.30Am to 10.30PM\n");
 printf("Salary:45,000\n");
 printf("Cabin Number:231\n");
 break;
 } 
 case 5:
 {
 printf("Doctor Name: Haran\n");
 printf("Specialist:Dialysist\n");
 printf("Duty time:7.30AM to 10.30PM\n");
 printf("Salary:50,000\n");
 printf("Cabin Number:200\n");
 break;
 }
 default: 
{
 printf("Invalid number\n");
 break; 
 } 
 }
 break;
 default:
 {
 printf("Invaild number\n");
 break;
 }
 return 0;
 } 
} 
}
