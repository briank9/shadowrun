// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe8];
    T(int);
};

// FUNCTION: 008515a0
T* FUN_008515a0(int a)
{
    return new (a) T(g_arg);
}
