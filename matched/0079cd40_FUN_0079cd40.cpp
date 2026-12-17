// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1bc];
    T(int);
};

// FUNCTION: 0079cd40
T* FUN_0079cd40(int a)
{
    return new (a) T(g_arg);
}
