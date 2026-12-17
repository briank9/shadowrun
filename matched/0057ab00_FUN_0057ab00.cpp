// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x68];
    T(int);
};

// FUNCTION: 0057ab00
T* FUN_0057ab00(int a)
{
    return new (a) T(g_arg);
}
