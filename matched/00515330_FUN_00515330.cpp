// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x280];
    T(int);
};

// FUNCTION: 00515330
T* FUN_00515330(int a)
{
    return new (a) T(g_arg);
}
