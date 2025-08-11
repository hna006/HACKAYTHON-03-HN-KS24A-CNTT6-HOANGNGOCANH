#include <stdio.h>
int main() {
    int arr[100];
    int i;
    int n;
    printf("Nhap so luong phan tu:");
    scanf("%d", &n);
    for (i=0;i<n;i++){
        printf("Nhap gia tri cua mang[%d]:",i);
        scanf("%d",&arr[i]);
    }
    printf("Mang vua nhap:\n");
    for (i=0;i<n;i++) {
        printf("Gia tri arr[%d]=%d\n",i,arr[i]);
    }
    int count = 0;
    for (i=0;i<n;i++) {
        int x=arr[i];
        int j,prime=1;
        if (x<2)prime= 0;
        else{
            for(j= 2;j<= x/2;j++){
                if (x%j== 0){
                    prime= 0;
                    break;
                }
            }
        }
        if (prime== 1) count++;
    }
    printf("Tong so nguyen to co trong mang la:%d\n",count);
    int minone= arr[0],mintwo= arr[0];
    for (i= 1;i< n;i++){
        if (arr[i]< minone){
            mintwo= minone;
            minone= arr[i];
        } else if(arr[i]< mintwo && arr[i]!= minone){
            mintwo= arr[i];
        }
    }
    printf("Gia tri nho thu 2 trong mang la: %d\n",mintwo);
    int location;
    printf("Nhap vi tri can xoa cua mang tu 0 den %d): ",n-1);
    scanf("%d", &location);
    for (i= location;i< n - 1;i++) {
        arr[i]= arr[i+ 1];
    }
    n--;
    printf("Phan tu con lai sau khi xoa:\n");
    for (i= 0;i < n;i++) {
        printf(" Gia tri arr[%d] = %d\n",i,arr[i]);
    }
    int j;
    for (i= 0;i< n- 1;i++){
        for (j=i + 1;j< n;j++){
            if (arr[i]< arr[j]) {
                int temp= arr[i];
                arr[i]= arr[j];
                arr[j]= temp;
            }
        }
    }
    printf("Mang sau khi sap xep giam dan:\n");
    for (i= 0;i< n;i++) {
        printf("Gia tri arr[%d] = %d\n",i,arr[i]);
    }
    return 0;
}