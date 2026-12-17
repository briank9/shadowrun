// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x50];
    T(int);
};

// FUNCTION: 005284a0
T* FUN_005284a0(int a)
{
    return new (a) T(g_arg);
}
