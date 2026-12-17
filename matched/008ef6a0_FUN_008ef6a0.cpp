// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x68];
    T(int);
};

// FUNCTION: 008ef6a0
T* FUN_008ef6a0(int a)
{
    return new (a) T(g_arg);
}
