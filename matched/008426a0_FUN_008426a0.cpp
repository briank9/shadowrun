// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9c];
    T(int);
};

// FUNCTION: 008426a0
T* FUN_008426a0(int a)
{
    return new (a) T(g_arg);
}
