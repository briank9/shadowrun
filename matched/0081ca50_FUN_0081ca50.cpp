// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9c];
    T(int);
};

// FUNCTION: 0081ca50
T* FUN_0081ca50(int a)
{
    return new (a) T(g_arg);
}
