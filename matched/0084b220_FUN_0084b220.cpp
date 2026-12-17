// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3d0];
    T(int);
};

// FUNCTION: 0084b220
T* FUN_0084b220(int a)
{
    return new (a) T(g_arg);
}
