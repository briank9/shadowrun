// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x70];
    T(int);
};

// FUNCTION: 00818f70
T* FUN_00818f70(int a)
{
    return new (a) T(g_arg);
}
