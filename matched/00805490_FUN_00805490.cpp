// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe0];
    T(int);
};

// FUNCTION: 00805490
T* FUN_00805490(int a)
{
    return new (a) T(g_arg);
}
