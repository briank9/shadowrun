// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x168];
    T(int);
};

// FUNCTION: 007e0ec0
T* FUN_007e0ec0(int a)
{
    return new (a) T(g_arg);
}
