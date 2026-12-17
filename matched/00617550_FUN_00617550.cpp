// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x50];
    T(int);
};

// FUNCTION: 00617550
T* FUN_00617550(int a)
{
    return new (a) T(g_arg);
}
