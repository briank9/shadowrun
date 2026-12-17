// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x410];
    T(int);
};

// FUNCTION: 00748520
T* FUN_00748520(int a)
{
    return new (a) T(g_arg);
}
