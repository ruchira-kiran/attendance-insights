#include <stdio.h>

void inputAttendance(int n, int m, int a[n][m])
{
    printf("\n********** ENTER ATTENDANCE **********\n");
    printf("Enter 1 for Present and 0 for Absent\n\n");

    for (int i = 0; i < n; i++)
    {
        printf("Student %d:\n", i + 1);

        for (int j = 0; j < m; j++)
        {
            do
            {
                printf("Day %d: ", j + 1);
                scanf("%d", &a[i][j]);

                if (a[i][j] != 0 && a[i][j] != 1)
                {
                    printf("Invalid input! Enter only 0 or 1.\n");
                }

            } while (a[i][j] != 0 && a[i][j] != 1);
        }
    }
}

void displayAttendance(int n, int m, int a[n][m])
{
    printf("\n********** ATTENDANCE SHEET **********\n");

    for (int i = 0; i < n; i++)
    {
        printf("Student %d : ", i + 1);

        for (int j = 0; j < m; j++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }
}

void totalPresent(int n, int m, int a[n][m])
{
    printf("\n********** TOTAL PRESENTS **********\n");

    for (int i = 0; i < n; i++)
    {
        int present = 0;

        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                present++;
            }
        }

        printf("Student %d = %d days\n", i + 1, present);
    }
}

void totalAbsent(int n, int m, int a[n][m])
{
    printf("\n********** TOTAL ABSENTS **********\n");

    for (int i = 0; i < n; i++)
    {
        int absent = 0;

        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 0)
            {
                absent++;
            }
        }

        printf("Student %d = %d days\n", i + 1, absent);
    }
}

void highestAttendance(int n, int m, int a[n][m])
{
    int max = 0;
    int student = 0;

    for (int i = 0; i < n; i++)
    {
        int present = 0;

        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                present++;
            }
        }

        if (present > max)
        {
            max = present;
            student = i;
        }
    }

    printf("\n********** HIGHEST ATTENDANCE **********\n");
    printf("Student %d has the highest attendance (%d days).\n",
           student + 1, max);
}

void lowestAttendance(int n, int m, int a[n][m])
{
    int min = m;
    int student = 0;

    for (int i = 0; i < n; i++)
    {
        int present = 0;

        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                present++;
            }
        }

        if (present < min)
        {
            min = present;
            student = i;
        }
    }

    printf("\n********** LOWEST ATTENDANCE **********\n");
    printf("Student %d has the lowest attendance (%d days).\n",
           student + 1, min);
}

void attendanceGrade(int n, int m, int a[n][m])
{
    printf("\n********** ATTENDANCE GRADE **********\n");

    for (int i = 0; i < n; i++)
    {
        int present = 0;

        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                present++;
            }
        }

        float percentage = (present * 100.0) / m;

        printf("Student %d : %.2f%% - ", i + 1, percentage);

        if (percentage >= 90)
        {
            printf("Grade A");
        }
        else if (percentage >= 75)
        {
            printf("Grade B");
        }
        else if (percentage >= 60)
        {
            printf("Grade C");
        }
        else if (percentage >= 40)
        {
            printf("Grade D");
        }
        else
        {
            printf("Grade F");
        }

        printf("\n");
    }
}

int main()
{
    int n, m;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter number of working days: ");
    scanf("%d", &m);

    if (n <= 0 || m <= 0)
    {
        printf("Invalid number of students or working days.\n");
        return 1;
    }

    int a[n][m];

    inputAttendance(n, m, a);
    displayAttendance(n, m, a);
    totalPresent(n, m, a);
    totalAbsent(n, m, a);
    highestAttendance(n, m, a);
    lowestAttendance(n, m, a);
    attendanceGrade(n, m, a);

    return 0;
}
