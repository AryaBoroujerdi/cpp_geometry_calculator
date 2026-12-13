#include <iostream>
#include <cmath>
double calculateCircleArea(double radius)
{
    return 3.14 * radius * radius;
}
double calculateCirclePerimeter(double radius)
{
    return 2 * 3.14 * radius;
}
double calculateRectangleArea(double length, double width)
{
    return length * width;
}
double calculateRectanglePerimeter(double length, double width)
{
    return 2 * (length + width);
}
double calculateSquareArea(double side)
{
    return side * side;
}
double calculateSquarePerimeter(double side)
{
    return 4 * side;
}
double calculateSphereVolume(double radius)
{
    return (4.0 / 3.0) * 3.14 * pow(radius, 3);
}
double calculateSphereSurfaceArea(double radius)
{
    return 4 * 3.14 * pow(radius, 2);
}
double calculateCubeVolume(double side)
{
    return pow(side, 3);
}
double calculateCubeSurfaceArea(double side)
{
    return 6 * pow(side, 2);
}
double calculateCuboidVolume(double length, double width, double height)
{
    return length * width * height;
}
double calculateCuboidSurfaceArea(double length, double width, double height)
{
    return 2 * (length * width + length * height + width * height);
}
double calculateCylinderVolume(double radius, double height)
{
    return 3.14 * pow(radius, 2) * height;
}
double calculateCylinderSurfaceArea(double radius, double height)
{
    return 2 * 3.14 * radius * (radius + height);
}
double calculateConeVolume(double radius, double height)
{
    return (1.0 / 3.0) * 3.14 * pow(radius, 2) * height;
}
double calculateConeSurfaceArea(double radius, double height)
{
    return 3.14 * radius * (radius + sqrt(pow(height, 2) + pow(radius, 2)));
}
double calculatePyramidVolume(double baseLength, double baseWidth, double height)
{
    return (1.0 / 3.0) * baseLength * baseWidth * height;
}
double calculatePyramidSurfaceArea(double baseLength, double baseWidth, double slantHeight)
{
    return baseLength * baseWidth + baseLength * slantHeight + baseWidth * slantHeight;
}
double calculatePrismVolume(double baseArea, double height)
{
    return baseArea * height;
}
double calculatePrismSurfaceArea(double baseArea, double lateralArea)
{
    return 2 * baseArea + lateralArea;
}
double calculateTorusVolume(double majorRadius, double minorRadius)
{
    return 2 * 3.14 * 3.14 * majorRadius * pow(minorRadius, 2);
}
double calculateTorusSurfaceArea(double majorRadius, double minorRadius)
{
    return 4 * 3.14 * 3.14 * majorRadius * minorRadius;
}
double calculateEllipsoidVolume(double radiusX, double radiusY, double radiusZ)
{
    return (4.0 / 3.0) * 3.14 * radiusX * radiusY * radiusZ;
}
double calculateEllipsoidSurfaceArea(double radiusX, double radiusY, double radiusZ)
{
    return 4 * 3.14 * pow((pow(radiusX * radiusY, 1.6) + pow(radiusX * radiusZ, 1.6) + pow(radiusY * radiusZ, 1.6)) / 3, 1 / 1.6);
}
double calculateTetrahedronVolume(double side)
{
    return pow(side, 3) / (6 * sqrt(2));
}
double calculateTetrahedronSurfaceArea(double side)
{
    return sqrt(3) * pow(side, 2);
}
double calculateTriangleArea(double base, double height)
{
    return (base * height) / 2;
}
double calculateTrianglePerimeter(double side1, double side2, double side3)
{
    return side1 + side2 + side3;
}
double calculatePentagonArea(double side)
{
    return (5 * pow(side, 2)) / (4 * tan(3.14 / 5));
}
double calculatePentagonPerimeter(double side)
{
    return 5 * side;
}
double calculateHexagonArea(double side)
{
    return (3 * sqrt(3) * pow(side, 2)) / 2;
}
double calculateHexagonPerimeter(double side)
{
    return 6 * side;
}
double calculateOctagonArea(double side)
{
    return 2 * (1 + sqrt(2)) * pow(side, 2);
}
double calculateOctagonPerimeter(double side)
{
    return 8 * side;
}
double calculateTrapezoidArea(double base1, double base2, double height)
{
    return ((base1 + base2) * height) / 2;
}
double calculateTrapezoidPerimeter(double side1, double side2, double side3, double side4)
{
    return side1 + side2 + side3 + side4;
}
double calculateParallelogramArea(double base, double height)
{
    return base * height;
}
double calculateParallelogramPerimeter(double side1, double side2)
{
    return 2 * (side1 + side2);
}
double calculateOvalArea(double semiMajorAxis, double semiMinorAxis)
{
    return 3.14 * semiMajorAxis * semiMinorAxis;
}
double calculateOvalPerimeter(double semiMajorAxis, double semiMinorAxis)
{
    double h = pow((semiMajorAxis - semiMinorAxis), 2) / pow((semiMajorAxis + semiMinorAxis), 2);
    return 3.14 * (semiMajorAxis + semiMinorAxis) * (1 + (3 * h) / (10 + sqrt(4 - 3 * h)));
}
int main()
{
    char dimension;
    int two_dimensional_shape_choice, three_dimensional_shape_choice;
    int action;
    double number1, number2, number3, number4;

    while (true)
    {
        std::cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=-" << '\n';
        std::cout << "Welcome to the Geometric Calculator!" << '\n';
        std::cout << "Please Choose your shape's number of dimensions : " << '\n';
        std::cout << "Enter <2> for 2 Dimensional shapes and <3> for 3 dimensional shapes" << '\n';
        std::cin >> dimension;
        if (dimension == '2')
        {
            std::cout << "You have chosen 2 Dimensional shapes" << '\n';
            std::cout << "Please choose your shape's Code from the list below: " << '\n';
            std::cout << "<101> : Circle | <102> : Rectangle | <103> : Square | <104> : Triangle | <105> : Pentagon " << '\n';
            std::cout << "<106> : Hexagon | <107> : Octagon | <108> : Trapezoid | <109> : Parallelogram | <110> : Oval " << '\n';
            std::cin >> two_dimensional_shape_choice;
            switch (two_dimensional_shape_choice)
            {
            case 101:
                std::cout << "You have chosen Circle" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Circle" << '\n';
                    std::cout << "Please enter the radius of the circle: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the circle is: " << calculateCircleArea(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Circle" << '\n';
                    std::cout << "Please enter the radius of the circle: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the circle is: " << calculateCirclePerimeter(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 102:
                std::cout << "You have chosen Rectangle" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Rectangle" << '\n';
                    std::cout << "Please enter the length and width of the rectangle: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Length and width cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the rectangle is: " << calculateRectangleArea(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Rectangle" << '\n';
                    std::cout << "Please enter the length and width of the rectangle: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Length and width cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the rectangle is: " << calculateRectanglePerimeter(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 103:
                std::cout << "You have chosen Square" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Square" << '\n';
                    std::cout << "Please enter the side length of the square: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the square is: " << calculateSquareArea(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Square" << '\n';
                    std::cout << "Please enter the side length of the square: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the square is: " << calculateSquarePerimeter(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 104:
                std::cout << "You have chosen Triangle" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Triangle" << '\n';
                    std::cout << "Please enter the base and height of the triangle: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Base and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the triangle is: " << calculateTriangleArea(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Triangle" << '\n';
                    std::cout << "Please enter the three sides of the triangle: " << '\n';
                    std::cin >> number1 >> number2 >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Sides cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the triangle is: " << calculateTrianglePerimeter(number1, number2, number3) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 105:
                std::cout << "You have chosen Pentagon" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Pentagon" << '\n';
                    std::cout << "Please enter the side length of the pentagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the pentagon is: " << calculatePentagonArea(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Pentagon" << '\n';
                    std::cout << "Please enter the side length of the pentagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the pentagon is: " << calculatePentagonPerimeter(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 106:
                std::cout << "You have chosen Hexagon" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Hexagon" << '\n';
                    std::cout << "Please enter the side length of the hexagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the hexagon is: " << calculateHexagonArea(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Hexagon" << '\n';
                    std::cout << "Please enter the side length of the hexagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the hexagon is: " << calculateHexagonPerimeter(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 107:
                std::cout << "You have chosen Octagon" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Octagon" << '\n';
                    std::cout << "Please enter the side length of the octagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the octagon is: " << calculateOctagonArea(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Octagon" << '\n';
                    std::cout << "Please enter the side length of the octagon: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the octagon is: " << calculateOctagonPerimeter(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 108:
                std::cout << "You have chosen Trapezoid" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Trapezoid" << '\n';
                    std::cout << "Please enter the length of the parallel sides: " << '\n';
                    std::cin >> number1 >> number2;
                    std::cout << "Please enter the height of the trapezoid: " << '\n';
                    std::cin >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Length and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the trapezoid is: " << calculateTrapezoidArea(number1, number2, number3) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Trapezoid" << '\n';
                    std::cout << "Please enter the length of all sides: " << '\n';
                    std::cin >> number1 >> number2 >> number3 >> number4;
                    if (number1 < 0 || number2 < 0 || number3 < 0 || number4 < 0)
                    {
                        std::cout << "Sides cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the trapezoid is: " << calculateTrapezoidPerimeter(number1, number2, number3, number4) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 109:
                std::cout << "You have chosen Parallelogram" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Parallelogram" << '\n';
                    std::cout << "Please enter the base and height of the parallelogram: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Base and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the parallelogram is: " << calculateParallelogramArea(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Parallelogram" << '\n';
                    std::cout << "Please enter the lengths of the two pairs of opposite sides: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Side lengths cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The perimeter of the parallelogram is: " << calculateParallelogramPerimeter(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 110:
                std::cout << "You have chosen Oval" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Area | <2> : Calculate Perimeter" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Area of Oval" << '\n';
                    std::cout << "Please enter the lengths of the semi-major and semi-minor axes: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Axes lengths cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The area of the oval is: " << calculateOvalArea(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Perimeter of Oval" << '\n';
                    std::cout << "Please enter the lengths of the semi-major and semi-minor axes: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Axes lengths cannot be negative. Please try again." << '\n';
                        break;
                    }
                    double h = pow((number1 - number2), 2) / pow((number1 + number2), 2);
                    double perimeter = 3.14 * (number1 + number2) * (1 + (3 * h) / (10 + sqrt(4 - 3 * h)));
                    std::cout << "The perimeter of the oval is: " << perimeter << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            default:
                std::cout << "Invalid choice. Please try again." << '\n';
            }
        }
        else if (dimension == '3')
        {
            std::cout << "You have chosen 3 Dimensional shapes" << '\n';
            std::cout << "Please choose your shape's Code from the list below: " << '\n';
            std::cout << "<201> : Sphere | <202> : Cube | <203> : Cuboid | <204> : Cylinder | <205> : Cone " << '\n';
            std::cout << "<206> : Pyramid | <207> : Prism | <208> : Torus | <209> : Ellipsoid | <210> : Tetrahedron " << '\n';
            std::cin >> three_dimensional_shape_choice;
            switch (three_dimensional_shape_choice)
            {
            case 201:
                std::cout << "You have chosen Sphere" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Sphere" << '\n';
                    std::cout << "Please enter the radius of the sphere: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the sphere is: " << calculateSphereVolume(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Sphere" << '\n';
                    std::cout << "Please enter the radius of the sphere: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the sphere is: " << calculateSphereSurfaceArea(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 202:
                std::cout << "You have chosen Cube" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Cube" << '\n';
                    std::cout << "Please enter the side length of the cube: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the cube is: " << calculateCubeVolume(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Cube" << '\n';
                    std::cout << "Please enter the side length of the cube: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Side length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the cube is: " << calculateCubeSurfaceArea(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 203:
                std::cout << "You have chosen Cuboid" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Cuboid" << '\n';
                    std::cout << "Please enter the length of the cuboid: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the width of the cuboid: " << '\n';
                    std::cin >> number2;
                    std::cout << "Please enter the height of the cuboid: " << '\n';
                    std::cin >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Dimensions cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the cuboid is: " << calculateCuboidVolume(number1, number2, number3) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Cuboid" << '\n';
                    std::cout << "Please enter the length of the cuboid: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the width of the cuboid: " << '\n';
                    std::cin >> number2;
                    std::cout << "Please enter the height of the cuboid: " << '\n';
                    std::cin >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Dimensions cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the cuboid is: " << calculateCuboidSurfaceArea(number1, number2, number3) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 204:
                std::cout << "You have chosen Cylinder" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Cylinder" << '\n';
                    std::cout << "Please enter the radius of the cylinder: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the height of the cylinder: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Radius and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the cylinder is: " << calculateCylinderVolume(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Cylinder" << '\n';
                    std::cout << "Please enter the radius of the cylinder: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the height of the cylinder: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Radius and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the cylinder is: " << calculateCylinderSurfaceArea(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 205:
                std::cout << "You have chosen Cone" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Cone" << '\n';
                    std::cout << "Please enter the radius of the cone: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the height of the cone: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Radius and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the cone is: " << calculateConeVolume(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Cone" << '\n';
                    std::cout << "Please enter the radius of the cone: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the slant height of the cone: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Radius and slant height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the cone is: " << calculateConeSurfaceArea(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 206:
                std::cout << "You have chosen Pyramid" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Pyramid" << '\n';
                    std::cout << "Please enter the base length of the pyramid: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the base width of the pyramid: " << '\n';
                    std::cin >> number2;
                    std::cout << "Please enter the height of the pyramid: " << '\n';
                    std::cin >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Base length, base width, and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the pyramid is: " << calculatePyramidVolume(number1, number2, number3) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Pyramid" << '\n';
                    std::cout << "Please enter the base area of the pyramid: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the slant height of the pyramid: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Base area and slant height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the pyramid is: " << calculatePyramidSurfaceArea(number1, number2, number3) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 207:
                std::cout << "You have chosen Prism" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Prism" << '\n';
                    std::cout << "Please enter the base area of the prism: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the height of the prism: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Base area and height cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the prism is: " << calculatePrismVolume(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Prism" << '\n';
                    std::cout << "Please enter the lateral surface area of the prism: " << '\n';
                    std::cin >> number1;
                    std::cout << "Please enter the base area of the prism: " << '\n';
                    std::cin >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Lateral surface area and base area cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the prism is: " << calculatePrismSurfaceArea(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 208:
                std::cout << "You have chosen Torus" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Torus" << '\n';
                    std::cout << "Please enter the major radius and minor radius of the torus: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Major and minor radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the torus is: " << calculateTorusVolume(number1, number2) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Torus" << '\n';
                    std::cout << "Please enter the major radius and minor radius of the torus: " << '\n';
                    std::cin >> number1 >> number2;
                    if (number1 < 0 || number2 < 0)
                    {
                        std::cout << "Major and minor radius cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the torus is: " << calculateTorusSurfaceArea(number1, number2) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 209:
                std::cout << "You have chosen Ellipsoid" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Ellipsoid" << '\n';
                    std::cout << "Please enter the semi-principal axes a, b, and c of the ellipsoid: " << '\n';
                    std::cin >> number1 >> number2 >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Semi-principal axes cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the ellipsoid is: " << calculateEllipsoidVolume(number1, number2, number3) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Ellipsoid" << '\n';
                    std::cout << "Please enter the semi-principal axes a, b, and c of the ellipsoid: " << '\n';
                    std::cin >> number1 >> number2 >> number3;
                    if (number1 < 0 || number2 < 0 || number3 < 0)
                    {
                        std::cout << "Semi-principal axes cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the ellipsoid is: " << calculateEllipsoidSurfaceArea(number1, number2, number3) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            case 210:
                std::cout << "You have chosen Tetrahedron" << '\n';
                std::cout << "Please choose your action: " << '\n';
                std::cout << "<1> : Calculate Volume | <2> : Calculate Surface Area" << '\n';
                std::cin >> action;
                if (action == 1)
                {
                    std::cout << "You have chosen to calculate Volume of Tetrahedron" << '\n';
                    std::cout << "Please enter the edge length of the tetrahedron: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Edge length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The volume of the tetrahedron is: " << calculateTetrahedronVolume(number1) << '\n';
                }
                else if (action == 2)
                {
                    std::cout << "You have chosen to calculate Surface Area of Tetrahedron" << '\n';
                    std::cout << "Please enter the edge length of the tetrahedron: " << '\n';
                    std::cin >> number1;
                    if (number1 < 0)
                    {
                        std::cout << "Edge length cannot be negative. Please try again." << '\n';
                        break;
                    }
                    std::cout << "The surface area of the tetrahedron is: " << calculateTetrahedronSurfaceArea(number1) << '\n';
                }
                else
                {
                    std::cout << "Invalid action. Please try again." << '\n';
                }
                break;
            default:
                std::cout << "Invalid choice. Please try again." << '\n';
            }
        }
    }
    return 0;
}
