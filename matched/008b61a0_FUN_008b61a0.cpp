// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x260];
    T(int);
};

// FUNCTION: 008b61a0
T* FUN_008b61a0(int a)
{
    return new (a) T(g_arg);
}
