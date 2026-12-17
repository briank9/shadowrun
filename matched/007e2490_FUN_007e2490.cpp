// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x150];
    T(int);
};

// FUNCTION: 007e2490
T* FUN_007e2490(int a)
{
    return new (a) T(g_arg);
}
