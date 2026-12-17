// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x40];
    T(int);
};

// FUNCTION: 00834210
T* FUN_00834210(int a)
{
    return new (a) T(g_arg);
}
