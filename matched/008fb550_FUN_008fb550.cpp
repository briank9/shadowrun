// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x568];
    T(int);
};

// FUNCTION: 008fb550
T* FUN_008fb550(int a)
{
    return new (a) T(g_arg);
}
