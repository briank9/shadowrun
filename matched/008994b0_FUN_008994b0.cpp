// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x560];
    T(int);
};

// FUNCTION: 008994b0
T* FUN_008994b0(int a)
{
    return new (a) T(g_arg);
}
