// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x80];
    T(int);
};

// FUNCTION: 005ccad0
T* FUN_005ccad0(int a)
{
    return new (a) T(g_arg);
}
