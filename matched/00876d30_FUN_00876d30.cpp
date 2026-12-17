// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x98];
    T(int);
};

// FUNCTION: 00876d30
T* FUN_00876d30(int a)
{
    return new (a) T(g_arg);
}
