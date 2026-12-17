// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x80];
    T(int);
};

// FUNCTION: 00539820
T* FUN_00539820(int a)
{
    return new (a) T(g_arg);
}
