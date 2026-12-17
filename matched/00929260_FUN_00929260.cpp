// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xaf0];
    T(int);
};

// FUNCTION: 00929260
T* FUN_00929260(int a)
{
    return new (a) T(g_arg);
}
