// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x78];
    T(int);
};

// FUNCTION: 00817990
T* FUN_00817990(int a)
{
    return new (a) T(g_arg);
}
