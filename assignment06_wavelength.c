#include <stdio.h>
int main(){double u;printf("Wavelength (micrometres): ");if(scanf("%lf",&u)!=1||u<=0)return 1;printf("Frequency %.6e Hz\nWavenumber %.2f cm^-1\n",299792458/(u*1e-6),1/(u*1e-4));return 0;}
