// STATUS: MATCH (automatch: template newctor)
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x148];
    T(int);
};

// FUNCTION: 00877330
T* FUN_00877330(int a)
{
    return new (a) T(g_arg);
}
