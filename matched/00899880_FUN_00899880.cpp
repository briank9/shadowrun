// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x560];
    T(int);
};

// FUNCTION: 00899880
T* FUN_00899880(int a)
{
    return new (a) T(g_arg);
}
