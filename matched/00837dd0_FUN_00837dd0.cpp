// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x78];
    T(int);
};

// FUNCTION: 00837dd0
T* FUN_00837dd0(int a)
{
    return new (a) T(g_arg);
}
