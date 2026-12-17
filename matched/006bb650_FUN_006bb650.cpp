// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe8];
    T(int);
};

// FUNCTION: 006bb650
T* FUN_006bb650(int a)
{
    return new (a) T(g_arg);
}
