// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1b0];
    T(int);
};

// FUNCTION: 00937fa0
T* FUN_00937fa0(int a)
{
    return new (a) T(g_arg);
}
