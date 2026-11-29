char store[10000][9];
char*ans[10000];

char**fizzBuzz(int n,int*returnSize){
int i;

for(i=1;i<=n;i++){
    if(i%3==0 && i%5==0){
        strcpy(store[i-1],"FizzBuzz");
    }
else if(i%3==0){
  strcpy(store[i-1],"Fizz");
}
else if(i%5==0){
    strcpy(store[i-1],"Buzz");
}
else{
    sprintf(store[i-1],"%d",i);
}
ans[i-1]=store[i-1];
}
*returnSize=n;

return ans;
} 
