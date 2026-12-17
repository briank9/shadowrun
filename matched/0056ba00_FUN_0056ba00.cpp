// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1c0];
    T(int);
};

// FUNCTION: 0056ba00
T* FUN_0056ba00(int a)
{
    return new (a) T(g_arg);
}
