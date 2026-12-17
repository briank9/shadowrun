// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x338];
    T(int);
};

// FUNCTION: 007f4620
T* FUN_007f4620(int a)
{
    return new (a) T(g_arg);
}
