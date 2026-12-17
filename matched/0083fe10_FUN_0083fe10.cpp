// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9c];
    T(int);
};

// FUNCTION: 0083fe10
T* FUN_0083fe10(int a)
{
    return new (a) T(g_arg);
}
