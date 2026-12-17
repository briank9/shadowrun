// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xf8];
    T(int);
};

// FUNCTION: 007e3e10
T* FUN_007e3e10(int a)
{
    return new (a) T(g_arg);
}
