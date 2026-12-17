// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3b0];
    T(int);
};

// FUNCTION: 008b8a40
T* FUN_008b8a40(int a)
{
    return new (a) T(g_arg);
}
