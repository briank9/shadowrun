// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x490];
    T(int);
};

// FUNCTION: 00793a90
T* FUN_00793a90(int a)
{
    return new (a) T(g_arg);
}
