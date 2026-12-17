// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9d0];
    T(int);
};

// FUNCTION: 007f3fd0
T* FUN_007f3fd0(int a)
{
    return new (a) T(g_arg);
}
