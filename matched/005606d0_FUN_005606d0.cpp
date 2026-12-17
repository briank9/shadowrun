// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2c];
    T(int);
};

// FUNCTION: 005606d0
T* FUN_005606d0(int a)
{
    return new (a) T(g_arg);
}
