// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x104];
    T(int);
};

// FUNCTION: 00596d00
T* FUN_00596d00(int a)
{
    return new (a) T(g_arg);
}
