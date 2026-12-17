// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x58];
    T(int);
};

// FUNCTION: 00525f40
T* FUN_00525f40(int a)
{
    return new (a) T(g_arg);
}
