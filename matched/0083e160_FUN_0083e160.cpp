// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x4c];
    T(int);
};

// FUNCTION: 0083e160
T* FUN_0083e160(int a)
{
    return new (a) T(g_arg);
}
