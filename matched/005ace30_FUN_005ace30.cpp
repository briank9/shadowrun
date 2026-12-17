// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc8];
    T(int);
};

// FUNCTION: 005ace30
T* FUN_005ace30(int a)
{
    return new (a) T(g_arg);
}
