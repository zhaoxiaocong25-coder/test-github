#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
    fgets(a,sizeof(a),stdin);
    int len=strlen(a);
    len--;
    a[len]='\0';int i=0,t=0,cnt;

    while(a[i]!='\0'){
        cnt=0;
        if(t==0&&a[i]!=' '){
            t=1;
        }
        while(t==1){
            if(a[i]==' '){
                t=0;
                break;
            }
            cnt++;
            ++i;
        }
        i++;
        if(cnt>0){
            printf("%d ",cnt);
        }
        }
        return 0;
}
