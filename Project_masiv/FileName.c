//#define n 10                
//#include <stdio.h>
//#include <locale.h>
//#include <math.h>
//#include <time.h>
//#include <stdlib.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n],i;
//	int count = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 100 + 1;
//		printf("%i \t", mas[i]);
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i] % 5 == 0)
//			count++;
//	}
//	if (count > 0)
//		printf("\n элементов кратных 5: %i", count);
//	else
//		printf("\n Кратных пяти нет");
//}
//#define n 10 
//#include <stdio.h>
//#include <locale.h>
//#include <math.h>
//#include <time.h>
//#include <stdlib.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n], i;
//	int summas=0,f=0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 100 + 1;
//		printf("%i \t", mas[i]);
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (i % 2 == 0 && mas[i] % 2 != 0)
//		{
//			summas += mas[i];
//			f = 1;
//		}
//	}
//	if (f > 0)
//		printf("\nСумма: %i", summas);
//	else
//		printf("\n Нет нечётных на чётных местах");
//}
//#define n 20
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#include <locale.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n],i,max;
//	int summas = 0;
//	
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() %200 - 100;
//		printf("\t %i", mas[i]);
//	}
//	max = mas[0];
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i] > max)
//			max = mas[i];
//	}
//	if (max > 0)
//	{
//		summas = max + mas[1];
//		printf("\n Сумма %i", summas);
//	}
//	else
//		printf("\n нет положительных");
//}
//#define n 100
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#include <locale.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n],i,max,min;
//	float summas = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 100 + 1;
//		printf("\t %i", mas[i]);
//	}
//	max = mas[0];
//	min = mas[0];
//	for (i = 0; i < n; i++)
//	{ 
//		{
//			if (mas[i] > max)
//				max = mas[i];
//		}
//		{
//			if (mas[i] < min)
//				min = mas[i];
//		}
//	}
//	summas = (max + min) / 2.0;
//	printf("\n Среднее арифметическое: %.2f", summas);
//}
//#define n 10
//#include <stdio.h>
//#include <locale.h>
//#include <math.h>
//#include <time.h>
//#include <stdlib.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n],i,f=0;
//	float sum = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 101-50;
//		printf("%i \t", mas[i]);
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i] > 0 && mas[i] < 10)
//		{
//			sum += mas[i];
//			f = 1;
//		}
//	}
//	if (f > 0)
//		printf("\n Сумма: %.2f", sum);
//	else
//		printf("\n нет элементов из диапазона от нуля до десяти");
//} 
// 78 2
//#define n 200
//#include <time.h>
//#include <stdlib.h>
//#include <stdio.h>
//#include <locale.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n], i, min;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 200 - 100;
//		printf("\t %i",mas[i]);
//	}
//	min =(mas[0]);
//	for (i = 0; i < n; i++)
//	{
//		if (abs(mas[i]) < abs(min))
//			min = (mas[i]);	
//	}
//	printf("\n Минимальное значение по модулю = %i", min);
//}
//str 55 num 6
//#define n 15
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n], i;
//	int sum = 0, count=0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 100 + 1;
//		printf("\t %i", mas[i]);
//	}
//	for (i = 1; i < n-1; i++)
//	{
//		sum = mas[i - 1] + mas[i + 1];
//		if (mas[i] > sum) 
//		count ++;
//	}
//	printf("\n Колличество таких элементов = %i", count);
//}
//#define n 8
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//int main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n],i,j;
//	int cou = 0,f=1;
//    srand(time(NULL));
//    	for (i = 0; i < n; i++)
//    	{
//    		mas[i] = rand() % 20;
//    		printf("\t %i",mas[i]);
//    	}
//    for (i = 0; i < n; i++)
//    {
//        if (mas[i] > 1)
//        {
//            f = 1;
//            for (j = 2; j < mas[i]; j++)
//            {
//                if (mas[i] % j == 0) 
//                {
//                    f = 0;
//                    break;
//                }
//            }
//            if (f == 1)
//            {
//                cou++;
//                printf("\n %d", mas[i]);
//            }
//        }
//    }
//    if (cou == 0)
//        printf("\n Простых чисел нет");
//    else
//        printf(" \n Количество простых чисел: %i", cou);
//}
//#define n 3
//#include <math.h>
//#include <locale.h>
//#include <time.h>
//#include <stdlib.h>
//#include <stdio.h>
//void main(void)
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n], i; 
//    double ave;
//    int m, sum = 0;
//    int min_raz;
//    int raz;
//    srand(time(NULL));
//    for (i = 0; i < n; i++)
//    {
//        mas[i] = rand() % 30 + 1;
//        printf("\t %i", mas[i]);
//    }
//    for (i = 0; i < n; i++)
//    {
//        sum += mas[i];
//    }
//    ave = (double)sum / n;
//    m = mas[0];
//    min_raz = abs(mas[0] - ave);  
//    for (i = 1; i < n; i++)
//    {
//        raz = abs(mas[i] - ave);
//        if (raz < min_raz)
//        {
//            min_raz = raz;
//            m = mas[i];
//        }
//    }
//    printf("\n Среднее арифметическое: %.2lf", ave);
//    printf("\nНаиболее близкий элемент: %i", m);
//}
//#define n 20
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//#include <locale.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n] , i;
//	int f = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 30 - 15;
//		printf("\t %i", mas[i]);
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i] > 0)
//		{
//			mas[i] += 1;
//			f = 1;
//		}
//	}
//	printf("\n\n");
//	if (f == 1)
//		for (i = 0; i < n; i++)
//		{
//			printf("\t %i", mas[i]);
//		}
//	else
//		printf("\n Положительных нет");
//}
//#define n 3
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//#include <locale.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n], i;
//	int f = 0;
//	int d;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 10 + 1;
//		printf("\t %i", mas[i]);
//	}
//	d = mas[1] - mas[0];
//	for (i = 2; i < n; i++)
//	{
//		if(mas[i] - mas[i-1] != d)
//		{
//			f = 0;
//			break;
//		}
//		else
//			f = 1;
//	}
//	if (f == 1) {
//		printf("\n Образует");
//	}
//	if (f == 0)
//	{
//		printf("\n Не образует");
//	}
//}
//#define n 5
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//#include <locale.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n], i;
//	int f = 1;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		mas[i] = rand() % 15 + 1;
//		printf("\t %i", mas[i]);
//	}
//	for (i = 1; i < n -1;i+=2)
//	{
//		if (mas[i] <= mas[i - 1] || mas[i] <= mas[i + 1])
//		{
//			f = 0;
//			break;	
//		}
//	}
//	if(f==1)
//		printf("\n Есть");
//		else
//	if (f == 0) 
//		printf("\n Нет");
//}
//str 61 num 1;
//#define n 6
//#define m 6
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <math.h>
//#include <locale.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			mas[i][j] = rand() % 3 + 1;
//			printf("\n %i", mas[i] [j]);
//		}
//	}
//	for()
//}
//#define n 3
//#define m 6
//#include <stdio.h>
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	int nul = 0;
//	int f = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			mas[i][j] = rand() % 30 -15;
//			printf("%i \t", mas[i][j]);
//		}
//	}
//	for (j = 0; j < m; j++)
//	{
//		f = 0;
//		for (i = 0; i < n; i++)
//		{
//			if (mas[i][j] > 0)
//			{
//				printf("\n первый положительный элемент = %i\n",mas[i][j],i);
//				f = 1;
//				break;
//			}
//		}
//		if (f == 0)
//			printf("\n положительных нет в столбце %i\n", j);
//	}
//}
//#define n 3
//#define m 3
//#include <stdio.h>
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	int tem = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			mas[i][j] = rand() % 30 - 15;
//			printf("%i \t", mas[i][j]);
//		}
//	}
//	for (i = 0; i < n; i++)
//	{
//		for (j = i + 1; j < m; j++)
//		{
//			tem = mas[i][j];
//			mas[i][j] = mas[j][i];
//			mas[j][i] = tem;
//		}
//	}
//	printf("\n\n ");
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < m; j++)
//		{
//			printf("%i \t", mas[i][j]);
//		}
//		printf("\n");
//	}
//}
//#define n 3
//#define m 6
//#include <stdio.h>
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	int sum = 0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			mas[i][j] = rand() % 30 - 15;
//			printf("%i \t", mas[i][j]);
//		}
//	}
//	for (i = 0; i < n; i++)
//	{
//		sum += mas[i][1];
//	}
//	printf("\n %i",sum);
//}
//#define n 3
//#define m 3
//#include <stdio.h>
//#include <stdlib.h>
//#include <locale.h>
//#include <time.h>
//#include <math.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	int sum = 0,summag=0;
//    int f = 1;
//	srand(time(NULL));
//	printf("Введите элементы квадрата %i %i:\n", n, m);
//	for (i = 0; i < n; i++)
//	{
//		printf("Строка %i: ",i);
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			scanf_s("%i", &mas[i][j]);
//		}
//	}
//	printf("\n Введённый квадрат:\n");
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < m; j++)
//		{
//			printf("%i ", mas[i][j]);
//		}
//		printf("\n");
//	}
//	for (j = 0; j < m; j++)
//	{
//		summag += mas[0][j];
//	}
//    for (i = 0; i < n; i++)
//    {
//        sum = 0;
//        for (j = 0; j < m; j++)
//        {
//            sum += mas[i][j];
//        }
//
//        if (sum != summag)
//        {
//            printf("Строка %i: сумма = %i\n",i, sum);
//            f = 0;
//        }
//    }
//    for (j = 0; j < m; j++)
//    {
//        sum = 0;
//        for (i = 0; i < n; i++)
//        {
//            sum += mas[i][j];
//        }
//        if (sum != summag)
//        {
//            printf("Столбец %i: сумма = %i\n",j, sum);
//            f = 0;
//        }
//    }
//    sum = 0;
//    for (i = 0; i < n; i++)
//    {
//        sum += mas[i][i];
//    }
//    if (sum != summag)
//    {
//        printf("Главная диагональ: сумма = %i\n",sum);
//        f = 0;
//    }
//    sum = 0;
//    for (i = 0; i < n; i++)
//    {
//        sum += mas[i][n - 1 - i];
//    }
//    if (sum != summag)
//    {
//        printf("Побочная диагональ: сумма = %i \n",sum);
//        f = 0;
//    }
//    printf("\n");
//    if (f)
//    {
//        printf("Это магнетический квадрат! Магическая сумма = %i\n", summag);
//    }
//    else
//    {
//        printf("Это не магический квадрат.\n");
//    }
//}
//#define n 12  
//#define m 18  
//#include <stdio.h>
//#include <locale.h>
//#include <stdlib.h>
//#include <math.h>
//#include <time.h>
//void main(void)
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m], i, j;
//    float sum = 0;
//    srand(time(NULL));
//    for (i = 0; i < n; i++)  
//    {
//        for (j = 0; j < m; j++)  
//        {
//            mas[i][j] = 30 + rand() % 50;
//        }
//    }
//    printf("Зарплаты %i сотрудников за %i месяцев\n", m, n);
//    printf("\nМесяц \t");
//    for (j = 0; j < m; j++)
//        printf("%4d", j+1);
//    printf("\n");
//    for (i = 0; i < n; i++)
//    {
//        printf("%3d\t", i + 1);
//        for (j = 0; j < m; j++)
//        {
//            printf("%4i", mas[i][j]);
//        }
//        printf("\n");
//    }
//    printf("\n\nСредняя зарплата за каждый месяц:\n");
//    printf("Месяц\tСредняя зарплата\n");
//    for (i = 0; i < n; i++)  
//    {
//        sum = 0;  
//        for (j = 0; j < m; j++)
//        {
//            sum += mas[i][j];
//        }
//        printf("%d\t%.2f руб.\n", i,sum / m);
//    }
//}
//#define n 6
//#include <stdio.h>
//void main(void) 
//{
//    int m[n][n], i, j;
//    int d, e, min;
//    for (i = 0; i < n; i++) 
//    {
//        for (j = 0; j < n; j++)
//        { 
//            if (i < 3)
//            {
//                d = i;
//            }
//            else 
//            {
//                d = 5 - i;
//            }
//            if (j < 3) 
//            {
//                e = j;
//            }
//            else
//            {
//                e = 5 - j;
//            }
//            if (d < e) 
//            {
//                min = d;
//            }
//            else 
//            {
//                min = e;
//            }
//            m[i][j] = min + 1;
//        }
//    }
//    for (i = 0; i < n; i++)
//    {
//        for (j = 0; j < n; j++)
//        {
//            printf("%d ", m[i][j]);
//        }
//        printf("\n");
//    }
//}
//#define n 7
//#define m 6
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <locale.h>
//void main(void)
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][m], i, j;
//	int min = 0; 
//	int imin= 0, jmin=0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		printf("\n");
//		for (j = 0; j < m; j++)
//		{
//			mas[i][j] = rand() % 10 + 1;
//			printf("%i \t", mas[i][j]);
//		}
//	}
//	min = mas[0][0];
//	imin = 0;
//	jmin = 0;
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < m; j++)
//		{
//			if (mas[i][j] < min)
//			{
//				min = mas[i][j];
//				imin = i;
//				jmin = j;
//			}		
//		}	
//	}
//	printf("\n %i \n строка %i столбец %i", min, imin, jmin);
//}
//#define n 3
//#define m 5
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m];
//    int i, j;
//    int proizv = 1;  
//    int c = 0;    
//    srand(time(NULL));
//    for (i = 0; i < n; i++) 
//    {
//        for (j = 0; j < m; j++) 
//        {
//            mas[i][j] = rand() % 21 - 10; 
//            printf("%d ", mas[i][j]);
//        }
//        printf("\n");
//    }
//    for (j = 0; j < m; j++) 
//    {
//        if (mas[1][j] < 0 && mas[1][j] % 2 == 0) 
//        {
//            printf("%i ", mas[1][j]);
//            proizv *= mas[1][j];
//        }
//    }
//    for (i = 0; i < n; i++) 
//    {
//        if (mas[i][1] % 5 != 0) 
//        {
//            printf("%i ", mas[i][1]);
//            c++;
//        }
//    }
//    printf("\n");
//    printf("Произведение отрицательных чётных элементов: %i\n", proizv);
//    printf("Количество элементов не кратных 5: %i\n", c);
//}
//#define n 5
//#define m 7
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m];
//    int i, j, c = 0;
//    srand(time(NULL));
//    for (i = 0; i < n; i++) 
//    {
//        for (j = 0; j < m; j++) 
//        {
//            mas[i][j] = rand() % 30 + 1;
//            printf("%i\t", mas[i][j]);
//        }
//    }
//    for (i = 0; i < n; i++) 
//    {
//        for (j = 0; j < m; j++) 
//        {
//            if (mas[i][j] < 5) 
//            {
//                c++;
//            }
//        }
//    }
//    printf("\n ");
//    printf("Количество элементов меньше 5: %i\n", c);
//}
//#define n 5
//#define m 5
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main()
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m];
//    int i, j, sum = 0;
//    int max;
//    srand(time(NULL));
//    for (i = 0; i < n; i++)
//    {
//        for (j = 0; j < m; j++)
//        {
//            mas[i][j] = rand() % 10 + 1;
//            printf("%i \t", mas[i][j]);
//        }
//    }
//    max = mas[0][2];
//    for (i = 0; i < n; i++) 
//    {
//        if (mas[i][2] > max) 
//        {
//            max = mas[i][2];
//        }
//    }
//    for (j = 0; j < m; j++) 
//    {
//        if (mas[0][j] % 2 != 0) 
//        {  
//            sum += mas[0][j];
//        }
//    }
//    printf("\n");
//    printf("Максимальный элемент %i\n", max);
//    printf("Сумма нечётных элементов %i\n", sum);
//}
//#define n 5
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//void main()
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][n], i, j;
//	int c = 0, k=0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			mas[i][j] = rand() % 20 + 1;
//			printf("%i\t", mas[i][j]);
//		}
//		printf("\n");
//	}
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			if (mas[i][n-1-i] % 3 == 0)
//			{
//				k++;
//			}
//		}
//	}
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			if (mas[i][j] % 3 == 0)
//			{
//				c++;
//			}
//		}
//	}
//	printf("\n ");
//	if (c > k)
//	{
//		printf("главная");
//	}
//	if (k > c)
//	{
//		printf("бобочная");
//	}
//}
//#define n 5
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//void main()
//{
//	setlocale(LC_ALL, "rus");
//	int mas[n][n], i, j;
//	int sum_gl = 0, sum_pop=0;
//	srand(time(NULL));
//	for (i = 0; i < n; i++)
//	{
//		for (j = 0; j < n; j++)
//		{
//			mas[i][j] = rand() % 20 - 10;
//			printf("%i\t", mas[i][j]);
//		}
//		printf("\n");
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i][n-1-i] < 0 && mas[i][j] % 2 != 0)
//		{
//			sum_pop += mas[i][n-1-i];
//		}
//	}
//	for (i = 0; i < n; i++)
//	{
//		if (mas[i][j] < 0 && mas[i][j] % 2 != 0)
//		{
//			sum_gl += mas[i][j];
//		}
//	}
//	printf("\n ");
//	printf("главная %i", sum_gl);
//	printf("\n");
//	printf("бобочная %i", sum_pop);
//}
//#include <stdio.h>  
//#include <stdlib.h>  
//#include <math.h>   
//#define n 79 
//#define m 25  
//void plot(FILE* fout, double a, double b, double (*f) (double))
//{
//	char screen[n][m];
//	double x, y[n];
//	double ymin = 0, ymax = 0;
//	double hx, hy;
//	int i, j;
//	int xz, yz;
//	hx = (b - a) / (n - 1);
//	for (i = 0, x = a; i < n; ++i, x += hx)
//	{  
//		y[i] = f(x);  
//		if (y[i] < ymin)
//			ymin = y[i];
//		if (y[i] > ymax)
//			ymax = y[i];
//	}
//	hy = (ymax - ymin) / (m - 1);
//	yz = (int)floor(ymax / hy + 0.5);
//	xz = (int)floor(-a / hx + 0.5); 
//	for (j = 0; j < m; ++j)
//	{
//		for (i = 0; i < m; ++i)
//		{
//			if (j == yz && i == xz)
//				screen[i][j] = '+';
//			else if (j == yz)
//				screen[i][j] = '-';
//			else if (i == xz)
//				screen[i][j] = '|';
//			else
//				screen[i][j] = ' ';
//		}
//	} 
//	for (i = 0; i < n; ++i)
//	{
//		j = (int)floor((ymax - y[i]) / hy + 0.5);
//		screen[i][j] = '*';
//	}
//	for (j = 0; j < m; ++j)
//	{
//		for (i = 0; i < n; ++i)
//			fputc(screen[i][j], fout);
//		fprintf(fout, "\n");
//	}
//}  
//double f(double x)
//{
//	return 3 * pow(x, 2) * sin(2) * pow(x, 5); sin(2);
//}
//void main(void)
//{
//	plot(stdout, 0.0, 10.0, f);
//}
//#include <stdio.h>  
//#include <conio.h>  
//#include <stdlib.h>  
//#include <math.h>   
//#define n 79 
//#define m 25  
//void plot(FILE* fout, double a, double b, double (*f)(double))
//{
//    char screen[m][n];  
//    double x, y_val;
//    double ymin = 1e30, ymax = -1e30;  
//    double hx, hy;
//    int i, j;
//    int xz, yz;
//    hx = (b - a) / (n - 1);
//    for (i = 0, x = a; i < n; ++i, x += hx)
//    {
//        y_val = f(x);
//        if (y_val < ymin) ymin = y_val;
//        if (y_val > ymax) ymax = y_val;
//    }
//    if (ymax - ymin < 1e-10) {
//        ymin -= 1.0;
//        ymax += 1.0;
//    }
//    hy = (ymax - ymin) / (m - 1);
//    yz = (int)floor((ymax - 0) / hy + 0.5);  
//    xz = (int)floor((0 - a) / hx + 0.5);     
//    if (yz < 0) yz = 0;
//    if (yz >= m) yz = m - 1;
//    if (xz < 0) xz = 0;
//    if (xz >= n) xz = n - 1;
//    for (j = 0; j < m; ++j)
//        for (i = 0; i < n; ++i)
//            screen[j][i] = ' ';
//    for (j = 0; j < m; ++j) {
//        for (i = 0; i < n; ++i) {
//            if (j == yz && i == xz)
//                screen[j][i] = '+';
//            else if (j == yz)
//                screen[j][i] = '-';
//            else if (i == xz)
//                screen[j][i] = '|';
//        }
//    }
//    for (i = 0, x = a; i < n; ++i, x += hx)
//    {
//        y_val = f(x);
//        j = (int)floor((ymax - y_val) / hy + 0.5);
//        if (j >= 0 && j < m && i >= 0 && i < n)
//            screen[j][i] = '.';
//    }
//    for (j = 0; j < m; ++j)
//    {
//        for (i = 0; i < n; ++i)
//            fputc(screen[j][i], fout);
//        fprintf(fout, "\n");
//    }
//}
//double f(double x)
//{
//    return 2 * sin(x - exp(-x));
//}
//void main(void)
//{
//    plot(stdout, -1.5, 1.5, f);
//}
//#include <stdio.h>
//#include <locale.h>
//int sum_three(int num) 
//{
//    return (num / 100) + ((num / 10) % 10) + (num % 10);
//}
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    int c = 0; 
//    printf("\n");
//    for (int i = 100000; i <= 999999; i++) 
//    {
//        int fir = i / 1000;     
//        int sec = i % 1000;   
//        if (sum_three(fir) == sum_three(sec)) 
//        {
//            c++;
//            printf("%6d ", i);
//        }
//    }
//    printf("\n");
//    printf("Всего найдено: %d счастливых чисел\n", c);
//}
//#include <stdio.h>
//#include <locale.h>
//void getfir(int num, int* res) {
//    int temp = num;
//    int c = 0;
//    int div;
//    int i;
//    while (temp > 0)
//    {
//        temp /= 10;
//        c++;
//    }
//    if (c < 2) {
//        *res = num;
//    }
//    else 
//    {
//        div = 1;
//        for (i = 0; i < c - 2; i++) {
//            div *= 10;
//        }
//        *res = num / div;
//    }
//}
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    int num1, num2;
//    int fir, fir2;
//    int sum;
//    printf("Введите первое число: ");
//    scanf_s("%d", &num1);
//    printf("Введите второе число: ");
//    scanf_s("%d", &num2);
//    getfir(num1, &fir);
//    getfir(num2, &fir2);
//    sum = fir + fir2;
//    printf("Сумма: %d + %d = %d\n", fir, fir2, sum);
//}
//#include <stdio.h>
//#include <locale.h>
//int factor(int n) 
//{
//    int res = 1;
//    for (int i = 2; i <= n; i++) 
//    {
//        res *= i;
//    }
//    return res;
//}
//int main() 
//{
//    int fact3 = factor(3);
//    int fact6 = factor(6);
//    int fact4 = factor(4);
//    int sum = fact3 + fact6 + fact4;
//    printf("3! = %i\n", fact3);
//    printf("6! = %i\n", fact6);
//    printf("4! = %i\n", fact4);
//    printf("3! + 6! + 4! = %i + %i + %i = %i\n", fact3, fact6, fact4, sum);
//}
//#include <stdio.h>
//#include <locale.h>
//void swap(int* num)
//{
//    int res = 0;
//    int mult = 1;
//    int temp = *num;
//    while (temp > 0) {
//        int dig = temp % 10;  
//        if (dig == 3) {
//            dig = 4;
//        }
//        else if (dig == 4) 
//        {
//            dig = 3;
//        }
//        res = dig * mult + res;
//        mult *= 10;
//        temp /= 10;  
//    }
//    *num = res;
//}
//int main()
//{
//    setlocale(LC_ALL, "rus");
//    int num1, num2, num3, num4;
//    printf("Введите четыре числа:\n");
//    printf("Число 1: ");
//    scanf_s("%d", &num1);
//    printf("Число 2: ");
//    scanf_s("%d", &num2);
//    printf("Число 3: ");
//    scanf_s("%d", &num3);
//    printf("Число 4: ");
//    scanf_s("%d", &num4);
//    swap(&num1);
//    swap(&num2);
//    swap(&num3);
//    swap(&num4);
//    printf("%d, %d, %d, %d\n", num1, num2, num3, num4);
//}
//#define n 10                
//#include <stdio.h>
//#include <locale.h>
//#include <time.h>
//#include <stdlib.h>
//void main(void)
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n];
//    int c = 0;
//    srand(time(NULL));
//    int* ptr = mas;  
//    printf("Массив:\n");
//    for (int i = 0; i < n; i++)
//    {
//        *ptr = rand() % 100 + 1;  
//        printf("%i \t", *ptr);     
//        ptr++;                     
//    }
//    ptr = mas;
//    for (int i = 0; i < n; i++)
//    {
//        if (*ptr % 5 == 0)
//            c++;
//        ptr++;
//    }
//    if (c > 0)
//        printf("\nЭлементов кратных 5: %i\n", c);
//    else
//        printf("\nКратных пяти нет\n");
//}
//#define n 20
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#include <locale.h>
//void main(void)
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n];
//    int summas = 0;
//    srand(time(NULL));
//    int* ptr = mas;
//    printf("Массив:\n");
//    for (int i = 0; i < n; i++)
//    {
//        *ptr = rand() % 200 - 100;  
//        printf("%i\t", *ptr);
//        ptr++;
//    }
//    ptr = mas;  
//    int* max_ptr = ptr;  
//    int* end_ptr = mas + n;  
//    for (; ptr < end_ptr; ptr++)
//    {
//        if (*ptr > *max_ptr)
//        {
//            max_ptr = ptr;  
//        }
//    }
//    int max = *max_ptr;  
//    if (max > 0)
//    {
//        summas = max + *(mas + 1);  
//        printf("\nМаксимальный элемент: %i", max);
//        printf("\nВторой элемент массива: %i", *(mas + 1));
//        printf("\nСумма: %i + %i = %i", max, *(mas + 1), summas);
//    }
//    else
//    {
//        printf("\nНет положительных элементов");
//    }
//}
//#define n 7
//#define m 6
//#include <stdlib.h>
//#include <time.h>
//#include <stdio.h>
//#include <locale.h>
//void main(void)
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m];
//    int min, imin, jmin;
//    srand(time(NULL));
//    printf("Массив %dx%d:\n", n, m);
//    for (int i = 0; i < n; i++)
//    {
//        int *row_ptr = mas[i];
//        for (int j = 0; j < m; j++)
//        {
//            *(row_ptr + j) = rand() % 10 + 1;
//            printf("%i \t", *(row_ptr + j));
//        }
//        printf("\n");
//    }
//    int *min_ptr = &mas[0][0]; 
//    min = *min_ptr;
//    imin = 0;
//    jmin = 0;
//    for (int i = 0; i < n; i++)
//    {
//        int *cur = mas[i];
//        for (int j = 0; j < m; j++)
//        {
//            if (*(cur + j) < min)
//            {
//                min = *(cur + j);
//                min_ptr = cur + j;
//                imin = i;
//                jmin = j;
//            }
//        }
//    }
//    
//    printf("\nМинимальный элемент: %i", min);
//    printf("\nСтрока: %i, Столбец: %i", imin, jmin);
//}
//#define n 5
//#define m 7
//#include <locale.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main()
//{
//    setlocale(LC_ALL, "rus");
//    int mas[n][m];
//    int c = 0;
//    srand(time(NULL));
//    printf("Массив %dx%d:\n", n, m);
//    for (int i = 0; i < n; i++)
//    {
//        int* ptr = mas[i];
//
//        for (int j = 0; j < m; j++)
//        {
//            *(ptr + j) = rand() % 30 + 1;
//            printf("%i\t", *(ptr + j));
//        }
//        printf("\n");
//    }
//    for (int i = 0; i < n; i++)
//    {
//        int* ptr = mas[i];  
//
//        for (int j = 0; j < m; j++)
//        {
//            if (*(ptr + j) < 5)
//            {
//                c++;
//            }
//        }
//    }
//    printf("\nКоличество элементов меньше 5: %i\n", c);
//}
//#define maxex 10
//#define maxlin 50
//#include <stdio.h>
//#include <string.h>
//#include <locale.h>
//typedef struct 
//{
//    char name[maxlin];      
//    double buy_rate;            
//    double sell_rate;           
//    char address[maxlin];  
//    char phone[maxlin];    
//} ExP;
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    ExP exch[maxex];
//    int n;
//    printf("Введите количество обменных пунктов: ");
//    scanf_s("%d", &n);
//    getchar(); 
//    printf("\nВведите данные об обменных пунктах:\n");
//    for (int i = 0; i < n; i++) 
//    {
//        printf("\n--- Обменный пункт %d ---\n", i + 1);
//        printf("Название: ");
//        fgets(exch[i].name, maxlin, stdin);
//        exch[i].name[strcspn(exch[i].name, "\n")] = '\0'; 
//        printf("Курс покупки: ");
//        scanf_s("%lf", &exch[i].buy_rate);
//        printf("Курс продажи: ");
//        scanf_s("%lf", &exch[i].sell_rate);
//        getchar(); 
//        printf("Адрес: ");
//        fgets(exch[i].address, maxlin, stdin);
//        exch[i].address[strcspn(exch[i].address, "\n")] = '\0';
//        printf("Телефон: ");
//        fgets(exch[i].phone, maxlin, stdin);
//        exch[i].phone[strcspn(exch[i].phone, "\n")] = '\0';
//    }
//    double maxb = exch[0].buy_rate;
//    int maxbi = 0;
//    for (int i = 1; i < n; i++) 
//    {
//        if (exch[i].buy_rate > maxb) 
//        {
//            maxb = exch[i].buy_rate;
//            maxbi = i;
//        }
//    }
//    printf("а) Обменный пункт с максимальным курсом покупки:\n");
//    printf("   Название: %s\n", exch[maxbi].name);
//    printf("   Адрес: %s\n", exch[maxbi].address);
//    printf("   Курс покупки: %.2f\n", exch[maxbi].buy_rate);
//    double mins = exch[0].sell_rate;
//    int minsi = 0;
//    for (int i = 1; i < n; i++) 
//    {
//        if (exch[i].sell_rate < mins) 
//        {
//            mins = exch[i].sell_rate;
//            minsi = i;
//        }
//    }
//    printf("б) Обменный пункт с минимальным курсом продажи:\n");
//    printf("   Название: %s\n", exch[minsi].name);
//    printf("   Адрес: %s\n", exch[minsi].address);
//    printf("   Телефон: %s\n", exch[minsi].phone);
//    printf("   Курс продажи: %.2f\n", exch[minsi].sell_rate);
//    printf("в) Обменные пункты с одинаковыми курсами покупки:\n");
//    int found_db = 0;
//    for (int i = 0; i < n; i++) 
//    {
//        for (int j = i + 1; j < n; j++) 
//        {
//            if (exch[i].buy_rate == exch[j].buy_rate) 
//            {
//                if (!found_db)
//                {
//                    printf("   Курс покупки %.2f:\n", exch[i].buy_rate);
//                    found_db = 1;
//                }
//                printf("   - %s, адрес: %s\n",
//                    exch[i].name, exch[i].address);
//                printf("   - %s, адрес: %s\n",
//                    exch[j].name, exch[j].address);
//            }
//        }
//    }
//    printf("г) Обменные пункты с совпадающими курсами продажи:\n");
//    int found_d_s = 0;
//    for (int i = 0; i < n; i++) 
//    {
//        for (int j = i + 1; j < n; j++) 
//        {
//            if (exch[i].sell_rate == exch[j].sell_rate) 
//            {
//                if (!found_d_s) 
//                {
//                    printf("   Курс продажи %.2f:\n", exch[i].sell_rate);
//                    found_d_s = 1;
//                }
//                printf("   - %s, адрес: %s, телефон: %s\n",
//                    exch[i].name, exch[i].address, exch[i].phone);
//                printf("   - %s, адрес: %s, телефон: %s\n",
//                    exch[j].name, exch[j].address, exch[j].phone);
//            }
//        }
//    }
//}
//#define max_e 100
//#define max_n 50
//#define overtime 144  
//#define tax 0.12 
//#include <stdio.h>
//#include <string.h>
//#include <locale.h>          
//typedef struct 
//{
//    char last_name[max_n];    
//    char first_name[max_n];   
//    char patronymic[max_n];   
//    int employee_id;                    
//    int hours_worked;                   
//    double hourly_rate;                 
//} Emplo;
//double salary(Emplo emp) 
//{
//    double salary;
//    if (emp.hours_worked <= overtime) 
//    {
//        salary = emp.hours_worked * emp.hourly_rate;
//    }
//    else 
//    {
//        salary = overtime * emp.hourly_rate +
//            (emp.hours_worked - overtime) * emp.hourly_rate * 2;
//    }
//    return salary;
//}
//double calc_net_salary(double gross_salary) 
//{
//    return gross_salary * (1 - tax);
//}
//int main() 
//{
//    setlocale(LC_ALL, "rus");
//    Emplo employees[max_e];
//    int num_emplo;
//    printf("Введите количество сотрудников: ");
//    scanf_s("%d", &num_emplo);
//    getchar(); 
//    if (num_emplo <= 0 || num_emplo > max_e) 
//    {
//        printf("Некорректное количество сотрудников!\n");
//    }
//    printf("\nВведите данные о сотрудниках:\n");
//    for (int i = 0; i < num_emplo; i++) 
//    {
//        printf("\n--- Сотрудник %d ---\n", i + 1);
//        printf("Фамилия: ");
//        fgets(employees[i].last_name, max_n, stdin);
//        employees[i].last_name[strcspn(employees[i].last_name, "\n")] = '\0';
//        printf("Имя: ");
//        fgets(employees[i].first_name, max_n, stdin);
//        employees[i].first_name[strcspn(employees[i].first_name, "\n")] = '\0';
//        printf("Отчество: ");
//        fgets(employees[i].patronymic, max_n, stdin);
//        employees[i].patronymic[strcspn(employees[i].patronymic, "\n")] = '\0';
//        printf("Табельный номер: ");
//        scanf_s("%d", &employees[i].employee_id);
//        printf("Отработано часов за месяц: ");
//        scanf_s("%d", &employees[i].hours_worked);
//        printf("Почасовой тариф: ");
//        scanf_s("%lf", &employees[i].hourly_rate);
//        getchar();
//    }
//    printf("расчёт заработной платы\n");
//    printf("%-5s %-15s %-15s %-10s %-8s %-8s %-10s %-10s\n","№", "Фамилия", "Имя", "Таб.№", "Часы", "Тариф", "Начислено", "К выплате");
//    double gross = 0, net = 0;
//    for (int i = 0; i < num_emplo; i++) 
//    {
//        double gross_sal = salary(employees[i]);
//        double net_sal = calc_net_salary(gross_sal);
//        gross += gross_sal;
//        net += net_sal;
//        printf("%-5d %-15s %-15s %-10d %-8d %-8.2f %-10.2f %-10.2f\n", i + 1, employees[i].last_name,employees[i].first_name,employees[i].employee_id,employees[i].hours_worked,employees[i].hourly_rate,gross_sal,net_sal);
//    }
//    printf("ИТОГО: %46s %-10.2f %-10.2f\n", "", gross, net);
//}
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
struct owner {
	char name[50];
	char last_name[50];
	char otchestvo[50];
	int number;

};