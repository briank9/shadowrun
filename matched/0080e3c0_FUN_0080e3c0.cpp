// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x44];
    T(int);
};

// FUNCTION: 0080e3c0
T* FUN_0080e3c0(int a)
{
    return new (a) T(g_arg);
}
