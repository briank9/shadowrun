// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x460];
    T(int);
};

// FUNCTION: 008d5880
T* FUN_008d5880(int a)
{
    return new (a) T(g_arg);
}
