// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x180];
    T(int);
};

// FUNCTION: 0091aed0
T* FUN_0091aed0(int a)
{
    return new (a) T(g_arg);
}
