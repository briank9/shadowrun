// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x90];
    T(int);
};

// FUNCTION: 0082ea90
T* FUN_0082ea90(int a)
{
    return new (a) T(g_arg);
}
