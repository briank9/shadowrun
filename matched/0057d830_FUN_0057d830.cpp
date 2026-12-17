// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x58];
    T(int);
};

// FUNCTION: 0057d830
T* FUN_0057d830(int a)
{
    return new (a) T(g_arg);
}
