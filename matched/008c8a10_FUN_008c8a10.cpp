// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x78];
    T(int);
};

// FUNCTION: 008c8a10
T* FUN_008c8a10(int a)
{
    return new (a) T(g_arg);
}
