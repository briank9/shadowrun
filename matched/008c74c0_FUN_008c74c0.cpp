// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x20];
    T(int);
};

// FUNCTION: 008c74c0
T* FUN_008c74c0(int a)
{
    return new (a) T(g_arg);
}
