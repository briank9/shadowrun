// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x260];
    T(int);
};

// FUNCTION: 00847660
T* FUN_00847660(int a)
{
    return new (a) T(g_arg);
}
