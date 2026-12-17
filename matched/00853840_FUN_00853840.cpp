// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x150];
    T(int);
};

// FUNCTION: 00853840
T* FUN_00853840(int a)
{
    return new (a) T(g_arg);
}
