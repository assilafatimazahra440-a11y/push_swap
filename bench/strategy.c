#include "../push_swap.h"
void strategy(char *flag, float disorder)
{
    write(2,"\n[bench] strategy: ",19);
    if(!flag || flag[2] == 'a')
    {
        if(disorder < 0.2)
            write(2,"Adaptive / O(n^2)",17);
        else if(disorder >= 0.2 && disorder < 0.5)
            write(2,"Adaptive / O(nVn)",17);
        else if(disorder >= 0.5)
            write(2,"Adaptive / O(nlogn)",19);
    }
    else if(flag[2] == 's')
        write(2,"Simple / O(n^2)",15);
    else if(flag[2] == 'c')
        write(2,"Complex / O(nlogn)",18);
    else if(flag[2] == 'm')
        write(2,"Medium / O(nVn)",15);
    
}
int main()
{
    float dis = 0.7;
    char *flag = NULL;
    strategy(flag, dis);
}
// (O(n\sqrt{n})\)
// O(n²)
// de \[\sqrt{n}\]⁠ 
// (O(n \log n)\)