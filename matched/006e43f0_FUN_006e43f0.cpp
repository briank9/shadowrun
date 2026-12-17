// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x90];
    T(int);
};

// FUNCTION: 006e43f0
T* FUN_006e43f0(int a)
{
    return new (a) T(g_arg);
}
