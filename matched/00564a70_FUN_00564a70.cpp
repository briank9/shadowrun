// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x68];
    T(int);
};

// FUNCTION: 00564a70
T* FUN_00564a70(int a)
{
    return new (a) T(g_arg);
}
