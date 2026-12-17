// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x250];
    T(int);
};

// FUNCTION: 00567c90
T* FUN_00567c90(int a)
{
    return new (a) T(g_arg);
}
