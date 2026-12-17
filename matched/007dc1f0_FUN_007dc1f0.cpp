// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3f0];
    T(int);
};

// FUNCTION: 007dc1f0
T* FUN_007dc1f0(int a)
{
    return new (a) T(g_arg);
}
