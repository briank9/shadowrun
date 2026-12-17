// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1a0];
    T(int);
};

// FUNCTION: 007df150
T* FUN_007df150(int a)
{
    return new (a) T(g_arg);
}
