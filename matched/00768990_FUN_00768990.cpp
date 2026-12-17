// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x498];
    T(int);
};

// FUNCTION: 00768990
T* FUN_00768990(int a)
{
    return new (a) T(g_arg);
}
