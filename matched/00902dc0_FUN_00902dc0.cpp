// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x300];
    T(int);
};

// FUNCTION: 00902dc0
T* FUN_00902dc0(int a)
{
    return new (a) T(g_arg);
}
