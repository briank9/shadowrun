// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc0];
    T(int);
};

// FUNCTION: 005b7740
T* FUN_005b7740(int a)
{
    return new (a) T(g_arg);
}
