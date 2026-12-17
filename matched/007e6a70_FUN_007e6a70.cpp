// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x350];
    T(int);
};

// FUNCTION: 007e6a70
T* FUN_007e6a70(int a)
{
    return new (a) T(g_arg);
}
