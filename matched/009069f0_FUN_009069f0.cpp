// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x150];
    T(int);
};

// FUNCTION: 009069f0
T* FUN_009069f0(int a)
{
    return new (a) T(g_arg);
}
