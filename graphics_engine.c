#include <stdio.h>
#include <math.h>

#define PI 3.14159265

float cube[8][3] =
{
    {-1,-1,-1},
    { 1,-1,-1},
    { 1, 1,-1},
    {-1, 1,-1},
    {-1,-1, 1},
    { 1,-1, 1},
    { 1, 1, 1},
    {-1, 1, 1}
};

void display()
{
    int i;

    printf("\nCube Vertices:\n");

    for(i=0;i<8;i++)
    {
        printf("Vertex %d : (%.2f, %.2f, %.2f)\n",
               i+1,
               cube[i][0],
               cube[i][1],
               cube[i][2]);
    }
}

void translate()
{
    float tx,ty,tz;
    int i;

    printf("Enter Translation X Y Z: ");
    scanf("%f %f %f",&tx,&ty,&tz);

    for(i=0;i<8;i++)
    {
        cube[i][0]+=tx;
        cube[i][1]+=ty;
        cube[i][2]+=tz;
    }

    printf("\nTranslation Applied Successfully\n");
}

void scale()
{
    float sx,sy,sz;
    int i;

    printf("Enter Scaling Factors X Y Z: ");
    scanf("%f %f %f",&sx,&sy,&sz);

    for(i=0;i<8;i++)
    {
        cube[i][0]*=sx;
        cube[i][1]*=sy;
        cube[i][2]*=sz;
    }

    printf("\nScaling Applied Successfully\n");
}

void rotateX()
{
    float angle;
    int i;

    printf("Enter Angle (Degrees): ");
    scanf("%f",&angle);

    float rad = angle * PI / 180.0;

    for(i=0;i<8;i++)
    {
        float y = cube[i][1];
        float z = cube[i][2];

        cube[i][1] = y*cos(rad)-z*sin(rad);
        cube[i][2] = y*sin(rad)+z*cos(rad);
    }

    printf("\nRotation about X-axis Completed\n");
}

void rotateY()
{
    float angle;
    int i;

    printf("Enter Angle (Degrees): ");
    scanf("%f",&angle);

    float rad = angle * PI / 180.0;

    for(i=0;i<8;i++)
    {
        float x = cube[i][0];
        float z = cube[i][2];

        cube[i][0] = x*cos(rad)+z*sin(rad);
        cube[i][2] = -x*sin(rad)+z*cos(rad);
    }

    printf("\nRotation about Y-axis Completed\n");
}

void rotateZ()
{
    float angle;
    int i;

    printf("Enter Angle (Degrees): ");
    scanf("%f",&angle);

    float rad = angle * PI / 180.0;

    for(i=0;i<8;i++)
    {
        float x = cube[i][0];
        float y = cube[i][1];

        cube[i][0] = x*cos(rad)-y*sin(rad);
        cube[i][1] = x*sin(rad)+y*cos(rad);
    }

    printf("\nRotation about Z-axis Completed\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n==============================");
        printf("\n 3D GRAPHICS ENGINE");
        printf("\n==============================");

        printf("\n1. Display Cube");
        printf("\n2. Translate Object");
        printf("\n3. Scale Object");
        printf("\n4. Rotate X-Axis");
        printf("\n5. Rotate Y-Axis");
        printf("\n6. Rotate Z-Axis");
        printf("\n7. Exit");

        printf("\n\nEnter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                display();
                break;

            case 2:
                translate();
                break;

            case 3:
                scale();
                break;

            case 4:
                rotateX();
                break;

            case 5:
                rotateY();
                break;

            case 6:
                rotateZ();
                break;

            case 7:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}