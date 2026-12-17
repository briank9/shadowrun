// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xfc];
    T(int);
};

// FUNCTION: 0082fe90
T* FUN_0082fe90(int a)
{
    return new (a) T(g_arg);
}
