// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x98];
    T(int);
};

// FUNCTION: 007f86c0
T* FUN_007f86c0(int a)
{
    return new (a) T(g_arg);
}
