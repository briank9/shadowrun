// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x108];
    T(int);
};

// FUNCTION: 007e0340
T* FUN_007e0340(int a)
{
    return new (a) T(g_arg);
}
