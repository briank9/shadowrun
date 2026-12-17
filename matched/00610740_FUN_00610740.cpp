// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x198];
    T(int);
};

// FUNCTION: 00610740
T* FUN_00610740(int a)
{
    return new (a) T(g_arg);
}
