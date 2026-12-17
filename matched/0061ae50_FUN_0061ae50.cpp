// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x90];
    T(int);
};

// FUNCTION: 0061ae50
T* FUN_0061ae50(int a)
{
    return new (a) T(g_arg);
}
