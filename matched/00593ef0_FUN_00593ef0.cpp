// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1b8];
    T(int);
};

// FUNCTION: 00593ef0
T* FUN_00593ef0(int a)
{
    return new (a) T(g_arg);
}
