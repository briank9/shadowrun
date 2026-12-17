// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe0];
    T(int);
};

// FUNCTION: 00906290
T* FUN_00906290(int a)
{
    return new (a) T(g_arg);
}
