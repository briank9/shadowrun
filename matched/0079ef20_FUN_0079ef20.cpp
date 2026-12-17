// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x14];
    T(int);
};

// FUNCTION: 0079ef20
T* FUN_0079ef20(int a)
{
    return new (a) T(g_arg);
}
