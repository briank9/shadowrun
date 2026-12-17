// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1a8];
    T(int);
};

// FUNCTION: 008448a0
T* FUN_008448a0(int a)
{
    return new (a) T(g_arg);
}
