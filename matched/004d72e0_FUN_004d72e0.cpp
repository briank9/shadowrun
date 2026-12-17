// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x20a0];
    T(int);
};

// FUNCTION: 004d72e0
T* FUN_004d72e0(int a)
{
    return new (a) T(g_arg);
}
