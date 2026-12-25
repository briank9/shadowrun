// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 488 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1e8];
    T(int);
};

// FUNCTION: 00730b60
T* FUN_00730b60(int a)
{
    return new (a) T(g_arg);
}
