// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x50];
    T(int);
};

// FUNCTION: 0050a810
T* FUN_0050a810(int a)
{
    return new (a) T(g_arg);
}
