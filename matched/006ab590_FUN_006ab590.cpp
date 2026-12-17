// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x230];
    T(int);
};

// FUNCTION: 006ab590
T* FUN_006ab590(int a)
{
    return new (a) T(g_arg);
}
