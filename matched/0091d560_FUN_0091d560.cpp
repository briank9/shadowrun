// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1e0];
    T(int);
};

// FUNCTION: 0091d560
T* FUN_0091d560(int a)
{
    return new (a) T(g_arg);
}
