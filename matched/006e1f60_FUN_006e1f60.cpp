// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x98];
    T(int);
};

// FUNCTION: 006e1f60
T* FUN_006e1f60(int a)
{
    return new (a) T(g_arg);
}
