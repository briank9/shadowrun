// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1c8];
    T(int);
};

// FUNCTION: 008f2e40
T* FUN_008f2e40(int a)
{
    return new (a) T(g_arg);
}
