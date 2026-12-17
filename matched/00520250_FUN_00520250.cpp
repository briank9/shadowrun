// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x70];
    T(int);
};

// FUNCTION: 00520250
T* FUN_00520250(int a)
{
    return new (a) T(g_arg);
}
