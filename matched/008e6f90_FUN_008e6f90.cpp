// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x350];
    T(int);
};

// FUNCTION: 008e6f90
T* FUN_008e6f90(int a)
{
    return new (a) T(g_arg);
}
