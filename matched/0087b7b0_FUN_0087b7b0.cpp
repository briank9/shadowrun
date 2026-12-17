// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xf8];
    T(int);
};

// FUNCTION: 0087b7b0
T* FUN_0087b7b0(int a)
{
    return new (a) T(g_arg);
}
