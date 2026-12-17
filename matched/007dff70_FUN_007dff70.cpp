// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x128];
    T(int);
};

// FUNCTION: 007dff70
T* FUN_007dff70(int a)
{
    return new (a) T(g_arg);
}
