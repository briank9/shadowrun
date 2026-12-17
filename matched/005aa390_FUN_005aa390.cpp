// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x5c];
    T(int);
};

// FUNCTION: 005aa390
T* FUN_005aa390(int a)
{
    return new (a) T(g_arg);
}
