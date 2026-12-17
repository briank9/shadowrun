// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x488];
    T(int);
};

// FUNCTION: 00762600
T* FUN_00762600(int a)
{
    return new (a) T(g_arg);
}
