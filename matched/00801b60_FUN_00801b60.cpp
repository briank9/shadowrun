// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x110];
    T(int);
};

// FUNCTION: 00801b60
T* FUN_00801b60(int a)
{
    return new (a) T(g_arg);
}
