#include <stdio.h>
int main(){double x;printf("IR wavenumber cm^-1: ");if(scanf("%lf",&x)!=1||x<=0)return 1;if(x>=3200&&x<=3600)puts("Probable O-H");else if(x>=2850&&x<=3000)puts("Probable C-H");else if(x>=1680&&x<=1720)puts("Probable C=O");else puts("No supplied range matches.");puts("Confirm using full spectrum.");return 0;}
