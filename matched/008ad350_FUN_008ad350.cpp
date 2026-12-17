// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x54];
    T(int);
};

// FUNCTION: 008ad350
T* FUN_008ad350(int a)
{
    return new (a) T(g_arg);
}
