// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x60];
    T(int);
};

// FUNCTION: 00822250
T* FUN_00822250(int a)
{
    return new (a) T(g_arg);
}
