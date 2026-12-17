// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1e8];
    T(int);
};

// FUNCTION: 00730b60
T* FUN_00730b60(int a)
{
    return new (a) T(g_arg);
}
