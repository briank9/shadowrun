// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x94];
    T(int);
};

// FUNCTION: 008adf50
T* FUN_008adf50(int a)
{
    return new (a) T(g_arg);
}
