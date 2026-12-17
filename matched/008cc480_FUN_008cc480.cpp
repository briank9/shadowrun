// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x10c];
    T(int);
};

// FUNCTION: 008cc480
T* FUN_008cc480(int a)
{
    return new (a) T(g_arg);
}
