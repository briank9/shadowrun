// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x150];
    T(int);
};

// FUNCTION: 00507600
T* FUN_00507600(int a)
{
    return new (a) T(g_arg);
}
