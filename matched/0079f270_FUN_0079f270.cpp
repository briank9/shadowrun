// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x14];
    T(int);
};

// FUNCTION: 0079f270
T* FUN_0079f270(int a)
{
    return new (a) T(g_arg);
}
