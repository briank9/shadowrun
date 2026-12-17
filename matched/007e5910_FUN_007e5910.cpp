// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe8];
    T(int);
};

// FUNCTION: 007e5910
T* FUN_007e5910(int a)
{
    return new (a) T(g_arg);
}
