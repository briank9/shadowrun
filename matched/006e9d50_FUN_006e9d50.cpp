// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xa8];
    T(int);
};

// FUNCTION: 006e9d50
T* FUN_006e9d50(int a)
{
    return new (a) T(g_arg);
}
