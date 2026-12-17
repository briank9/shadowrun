// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x50];
    T(int);
};

// FUNCTION: 007f5cf0
T* FUN_007f5cf0(int a)
{
    return new (a) T(g_arg);
}
