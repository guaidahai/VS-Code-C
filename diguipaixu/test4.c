#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void quicksort(int shuzu[], int low, int high);
int main(void) {
    // srand((unsigned int)time(NULL));
    // int shuzu[10];
    // printf("Random numbers:\n");
    // for(int i = 0; i < 10; i++)
    // {
    //     shuzu[i] = rand() % 100;
    //     printf("shuzu[%d] = %d\n", i, shuzu[i]);
    // }
    // printf("numbers:\n");
    // quicksort(shuzu, 0, 9);
    // for(int i = 0; i < 10; i++)
    // {
    //     printf("shuzu[%d] = %d\n", i, shuzu[i]);
    // }
    int shuzu[7] = {12, 3, 6, 18, 7, 15, 10};
    for(int i = 0; i < 7; i++)
    {
        printf("%d\t",shuzu[i]);
    }
    quicksort(shuzu, 0, 6);
    printf("\n");
    for(int i = 0; i < 7; i++)
    {
        printf("%d\t", shuzu[i]);
    }   
    return 0;
}

void quicksort(int shuzu[], int low, int high)
{
    if(low >= high)
    {
        return;
    }
    int middle = shuzu[low];   //基准值
    int empty = low;           //坑的下标
    
    int l = low;
    int r = high;
     
    while(l < r)
    {
        // 1.右边向左找：找小于middle的数
        while(l < r && shuzu[r] >= middle)
        {
            r--;
        }
        if(l < r)
        {
            shuzu[empty] = shuzu[r];
            empty = r;  //坑移动到r
            l++;
        }

        // 2.左边向右找：找大于middle的数
        while(l < r && shuzu[l] <= middle)
        {
            l++;
        }
        if(l < r)
        {
            shuzu[empty] = shuzu[l];
            empty = l;   //坑移动到l
            r--;
        }
    }
    shuzu[empty] = middle;

    // ====================新增两行递归！！快排灵魂====================
    // 递归排基准【左边】：low ~ empty‑1
    quicksort(shuzu, low, empty - 1);
    // 递归排基准【右边】：empty+1 ~ high
    quicksort(shuzu, empty + 1, high);
}