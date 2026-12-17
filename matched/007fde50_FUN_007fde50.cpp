// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2b0];
    T(int);
};

// FUNCTION: 007fde50
T* FUN_007fde50(int a)
{
    return new (a) T(g_arg);
}
