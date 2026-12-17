// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xf8];
    T(int);
};

// FUNCTION: 007e1da0
T* FUN_007e1da0(int a)
{
    return new (a) T(g_arg);
}
