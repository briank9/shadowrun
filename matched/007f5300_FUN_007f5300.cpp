// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x70];
    T(int);
};

// FUNCTION: 007f5300
T* FUN_007f5300(int a)
{
    return new (a) T(g_arg);
}
