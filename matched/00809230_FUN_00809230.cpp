// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x60];
    T(int);
};

// FUNCTION: 00809230
T* FUN_00809230(int a)
{
    return new (a) T(g_arg);
}
