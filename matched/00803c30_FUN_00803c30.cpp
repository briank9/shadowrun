// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 80 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x50];
    T(int);
};

// FUNCTION: 00803c30
T* FUN_00803c30(int a)
{
    return new (a) T(g_arg);
}
