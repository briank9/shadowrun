// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1b0];
    T(int);
};

// FUNCTION: 00936400
T* FUN_00936400(int a)
{
    return new (a) T(g_arg);
}
