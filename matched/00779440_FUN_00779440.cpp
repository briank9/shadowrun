// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x4a8];
    T(int);
};

// FUNCTION: 00779440
T* FUN_00779440(int a)
{
    return new (a) T(g_arg);
}
