// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xb0];
    T(int);
};

// FUNCTION: 0079e800
T* FUN_0079e800(int a)
{
    return new (a) T(g_arg);
}
