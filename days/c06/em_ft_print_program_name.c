#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    i = 0;
    
    // حلقة لطباعة اسم البرنامج حرفاً بحرف
    while (argv[0][i] != '\0')
    {
        write(1, &argv[0][i], 1);
        i++;
    }
    
    // طباعة سطر جديد
    write(1, "\n", 1);
    
    return (0);
}

