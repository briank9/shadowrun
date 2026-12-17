// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x90];
    T(int);
};

// FUNCTION: 00824ad0
T* FUN_00824ad0(int a)
{
    return new (a) T(g_arg);
}
