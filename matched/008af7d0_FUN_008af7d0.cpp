// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x24];
    T(int);
};

// FUNCTION: 008af7d0
T* FUN_008af7d0(int a)
{
    return new (a) T(g_arg);
}
