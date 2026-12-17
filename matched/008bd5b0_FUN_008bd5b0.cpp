// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x460];
    T(int);
};

// FUNCTION: 008bd5b0
T* FUN_008bd5b0(int a)
{
    return new (a) T(g_arg);
}
