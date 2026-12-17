// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3c];
    T(int);
};

// FUNCTION: 00858f60
T* FUN_00858f60(int a)
{
    return new (a) T(g_arg);
}
