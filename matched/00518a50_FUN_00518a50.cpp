// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1f0];
    T(int);
};

// FUNCTION: 00518a50
T* FUN_00518a50(int a)
{
    return new (a) T(g_arg);
}
