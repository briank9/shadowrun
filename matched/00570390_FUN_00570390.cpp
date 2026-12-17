// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x160];
    T(int);
};

// FUNCTION: 00570390
T* FUN_00570390(int a)
{
    return new (a) T(g_arg);
}
