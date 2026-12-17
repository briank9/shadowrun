// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x28];
    T(int);
};

// FUNCTION: 00835a90
T* FUN_00835a90(int a)
{
    return new (a) T(g_arg);
}
