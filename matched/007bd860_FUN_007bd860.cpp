// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xfc0];
    T(int);
};

// FUNCTION: 007bd860
T* FUN_007bd860(int a)
{
    return new (a) T(g_arg);
}
