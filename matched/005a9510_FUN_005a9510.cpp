// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x84];
    T(int);
};

// FUNCTION: 005a9510
T* FUN_005a9510(int a)
{
    return new (a) T(g_arg);
}
