// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x78];
    T(int);
};

// FUNCTION: 0050c070
T* FUN_0050c070(int a)
{
    return new (a) T(g_arg);
}
