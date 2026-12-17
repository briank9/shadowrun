// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x290];
    T(int);
};

// FUNCTION: 007a26b0
T* FUN_007a26b0(int a)
{
    return new (a) T(g_arg);
}
