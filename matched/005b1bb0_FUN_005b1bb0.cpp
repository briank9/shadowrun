// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc0];
    T(int);
};

// FUNCTION: 005b1bb0
T* FUN_005b1bb0(int a)
{
    return new (a) T(g_arg);
}
