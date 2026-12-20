#include<stdio.h>
#include<string.h>
int main(){
    char datasetName[40];
    int arr[100],sortedcopy[100];
    int n,i,min,max,j,temp;
    long long sum=0;
    double average ;
 double median; 
    printf("Enter dataset name: ");
   scanf("%39s",datasetName);
   do{
    printf("Enter number of elements(1 to 100): ");
    scanf("%d",&n);
    if(n<1 || n>100){
        printf("Invalid size! Try again.\n");
    }
    while(n<1 || n>100);
    printf("Enter %d numbers:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    min = arr[0];
    max = arr[0];
    for(i=0;i<n;i++){
        sum = sum + arr[i];
        if(arr[i]<min){
        min = arr[i];
        }
    if(arr[i]>max){
    max = arr[i];
    }
}
average = (double)sum/n;
printf("\nsum = %lld",sum);
printf("\naverage = %.2lf",average);
printf("\nMinimum = %d",min);
printf("\nMaximum = %d",max);
    for(i=0;i<n;i++){
        sortedcopy[i]=arr[i];
    }
for(i=0;i<n-1;i++){
    for(j=i+1;j<n;j++){
        if(sortedcopy[i]>sortedcopy[j]);
        temp = sortedcopy[i];
        sortedcopy[i]=sortedcopy[j];
        sortedcopy[j]=temp;
    }
}
   }
if(n%2==1){
    median = sortedcopy[n/2];
}
else{
    median = (sortedcopy[n/2-1])+sortedcopy[n/2])/2.0;
}
printf("\nMedian = %.2lf\n",median);
return 0;
}