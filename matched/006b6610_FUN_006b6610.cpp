// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x160];
    T(int);
};

// FUNCTION: 006b6610
T* FUN_006b6610(int a)
{
    return new (a) T(g_arg);
}
