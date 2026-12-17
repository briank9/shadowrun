// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2a0];
    T(int);
};

// FUNCTION: 008b5470
T* FUN_008b5470(int a)
{
    return new (a) T(g_arg);
}
