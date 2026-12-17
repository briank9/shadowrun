// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xa0];
    T(int);
};

// FUNCTION: 0083a010
T* FUN_0083a010(int a)
{
    return new (a) T(g_arg);
}
