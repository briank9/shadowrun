// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x7c];
    T(int);
};

// FUNCTION: 00822fd0
T* FUN_00822fd0(int a)
{
    return new (a) T(g_arg);
}
