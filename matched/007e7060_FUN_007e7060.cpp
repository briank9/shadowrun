// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x408];
    T(int);
};

// FUNCTION: 007e7060
T* FUN_007e7060(int a)
{
    return new (a) T(g_arg);
}
