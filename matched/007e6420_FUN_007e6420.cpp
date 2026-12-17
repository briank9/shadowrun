// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc0];
    T(int);
};

// FUNCTION: 007e6420
T* FUN_007e6420(int a)
{
    return new (a) T(g_arg);
}
