#include <stdio.h>
#include <string.h>
static const char *orb[]={"1s","2s","2p","3s","3p","4s","3d","4p","5s","4d","5p","6s","4f","5d","6p","7s","5f","6d","7p"};
static const int cap[]={2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6};
static const char *sym[]={"","H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
void show(int z){int e[19]={0},sh[8]={0},r=z,k,per=1,val;char cfg[256]="";for(k=0;k<19&&r;k++){e[k]=r<cap[k]?r:cap[k];r-=e[k];}for(k=0;k<19;k++)if(e[k]){char t[24];sprintf(t,"%s%s^%d",cfg[0]?" ":"",orb[k],e[k]);strcat(cfg,t);sh[orb[k][0]-'0']+=e[k];}for(k=1;k<8;k++)if(sh[k])per=k;val=sh[per];if(z<=20)printf("%-3d %-2s %-35s valence=%d\n",z,sym[z],cfg,val);else{char block='?';for(k=18;k>=0;k--)if(e[k]){block=orb[k][strlen(orb[k])-1];break;}printf("Z=%d\nConfiguration: %s\nPeriod: %d\nBlock: %c\nOuter-shell electrons: %d\n",z,cfg,per,block,val);printf("Classification: %s\n",block=='d'?"transition element":block=='f'?"inner-transition element":"representative element");}}
int main(){int z;printf("Atomic number 1-118 (enter 0 for first-20 database): ");if(scanf("%d",&z)!=1||z<0||z>118)return puts("Invalid atomic number."),1;if(z==0){int i;puts("Z   Symbol Configuration                       Valence");for(i=1;i<=20;i++)show(i);}else show(z);return 0;}
