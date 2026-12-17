// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc8];
    T(int);
};

// FUNCTION: 0056a6e0
T* FUN_0056a6e0(int a)
{
    return new (a) T(g_arg);
}
