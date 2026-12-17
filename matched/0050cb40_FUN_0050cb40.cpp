// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x48];
    T(int);
};

// FUNCTION: 0050cb40
T* FUN_0050cb40(int a)
{
    return new (a) T(g_arg);
}
