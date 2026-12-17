// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x240];
    T(int);
};

// FUNCTION: 0090dd00
T* FUN_0090dd00(int a)
{
    return new (a) T(g_arg);
}
