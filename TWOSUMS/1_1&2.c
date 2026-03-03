#include <stdio.h>

int main(){
int arr[]={ 0, 1,24,5,6,89,54,56,76};
int do_dai= sizeof (arr)/ sizeof (arr[0]);
int i=0;
int sum=0;
int sum2=0;

int vi_tri_top= 0;
int max =arr[0];
while (i< do_dai){
 if(arr[i]%2==0 ){
   printf("Đây là số chẵn: %d\n",i);
   sum+=arr[i];
 }
 else if (arr[i]%2!=0){
     printf ("Đây là số lẻ: %d\n", i); 
     sum2+=arr[i];
    };
    
    if(arr[i]>max ){
       max= arr[i];
        vi_tri_top=i;
    }
    
    
    i++;
};
printf("Tổng số chẵn là: %d\n",sum);
printf("Tổng số lẽ là: %d\n",sum2);
printf("Đây số vị trí top 1: %d\n",max);
printf("vị trí index là: %d", vi_tri_top);
return 0;
}