// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1e0];
    T(int);
};

// FUNCTION: 004bc880
T* FUN_004bc880(int a)
{
    return new (a) T(g_arg);
}
