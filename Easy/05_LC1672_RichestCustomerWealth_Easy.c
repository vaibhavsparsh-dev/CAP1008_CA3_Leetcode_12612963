int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
 int i;
 int j;
 int sum;
 int max=0;

 for(i=0;i<accountsSize;i++){
    sum=0;
    for(j=0;j<accountsColSize[i];j++){
        sum=sum+accounts[i][j];
    }
    if (sum>max){
        max=sum;
    }
 } 
 return max; 
}
