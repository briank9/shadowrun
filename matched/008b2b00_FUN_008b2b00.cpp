// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe0];
    T(int);
};

// FUNCTION: 008b2b00
T* FUN_008b2b00(int a)
{
    return new (a) T(g_arg);
}
