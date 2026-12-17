// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xb8];
    T(int);
};

// FUNCTION: 006ca0d0
T* FUN_006ca0d0(int a)
{
    return new (a) T(g_arg);
}
