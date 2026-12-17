// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x58];
    T(int);
};

// FUNCTION: 007e66c0
T* FUN_007e66c0(int a)
{
    return new (a) T(g_arg);
}
