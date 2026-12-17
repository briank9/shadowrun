// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe0];
    T(int);
};

// FUNCTION: 0091e400
T* FUN_0091e400(int a)
{
    return new (a) T(g_arg);
}
