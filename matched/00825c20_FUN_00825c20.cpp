// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 160 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xa0];
    T(int);
};

// FUNCTION: 00825c20
T* FUN_00825c20(int a)
{
    return new (a) T(g_arg);
}
