#include <stdio.h>

int main()
{
  float base,altura,area;

  printf("Base triangulo: ");
  scanf("%f",&base);
  printf("Altura triangulo: ");
  scanf("%f",&altura);

  area=base*altura/2;
  printf("Area: %.2f \n",area);

  system("pause");
  return 0;
}
