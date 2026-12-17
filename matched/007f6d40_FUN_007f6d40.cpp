// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x40];
    T(int);
};

// FUNCTION: 007f6d40
T* FUN_007f6d40(int a)
{
    return new (a) T(g_arg);
}
