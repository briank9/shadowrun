// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x5f8];
    T(int);
};

// FUNCTION: 007e8310
T* FUN_007e8310(int a)
{
    return new (a) T(g_arg);
}
