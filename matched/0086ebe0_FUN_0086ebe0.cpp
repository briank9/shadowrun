// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe8];
    T(int);
};

// FUNCTION: 0086ebe0
T* FUN_0086ebe0(int a)
{
    return new (a) T(g_arg);
}
