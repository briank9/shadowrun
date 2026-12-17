// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x7a0];
    T(int);
};

// FUNCTION: 007c9590
T* FUN_007c9590(int a)
{
    return new (a) T(g_arg);
}
