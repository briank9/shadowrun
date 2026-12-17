// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2c0];
    T(int);
};

// FUNCTION: 00513270
T* FUN_00513270(int a)
{
    return new (a) T(g_arg);
}
