#include <stdio.h>
int main(){double A,e,l;printf("Absorbance, molar absorptivity (L mol^-1 cm^-1), path length (cm): ");if(scanf("%lf%lf%lf",&A,&e,&l)!=3||A<0||e<=0||l<=0)return 1;printf("Concentration %.6e mol/L\n",A/(e*l));return 0;}
