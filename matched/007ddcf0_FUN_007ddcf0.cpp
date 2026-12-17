// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x140];
    T(int);
};

// FUNCTION: 007ddcf0
T* FUN_007ddcf0(int a)
{
    return new (a) T(g_arg);
}
