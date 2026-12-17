// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x68];
    T(int);
};

// FUNCTION: 0080c540
T* FUN_0080c540(int a)
{
    return new (a) T(g_arg);
}
