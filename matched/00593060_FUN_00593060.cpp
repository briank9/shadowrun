// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x40];
    T(int);
};

// FUNCTION: 00593060
T* FUN_00593060(int a)
{
    return new (a) T(g_arg);
}
