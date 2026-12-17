// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x70];
    T(int);
};

// FUNCTION: 0050fbd0
T* FUN_0050fbd0(int a)
{
    return new (a) T(g_arg);
}
