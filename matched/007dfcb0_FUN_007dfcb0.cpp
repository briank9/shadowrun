// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x180];
    T(int);
};

// FUNCTION: 007dfcb0
T* FUN_007dfcb0(int a)
{
    return new (a) T(g_arg);
}
