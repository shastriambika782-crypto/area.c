#include <stdio.h>

// area of circle

void circle()
{
    float radius, area;
    
    printf("Enter the radius of circle: ");
    scanf("%f", &radius);
    
    area = 3.14 * radius * radius;
    
    printf("Area of circle = %.2f\n", area);
}

// area of rectangle

void rectangle()
{
    float l,b,area;
    printf("enter the lenght of rectangle :");
    scanf("%f", &l);
    printf("enter the breadth of rectangle :");
scanf(" %f ",&b);
area = l * b;
printf("Area of rectangle = %.2f\n", area);
} 

//area of triangle

void triangle()
{
    float base, height, area;
    
    printf("Enter the base of triangle: ");
    scanf("%f", &base);
    
    printf("Enter the height of triangle: ");
    scanf("%f", &height);
    
    area = 0.5*base*height;
    
    printf("Area of triangle = %.2f\n", area);

}  
  int main()
  { 
    circle();
    rectangle();
    triangle();
    return 0;
  }






  



  



    
