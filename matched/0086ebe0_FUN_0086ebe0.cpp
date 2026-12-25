// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 232 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xe8];
    T(int);
};

// FUNCTION: 0086ebe0
T* FUN_0086ebe0(int a)
{
    return new (a) T(g_arg);
}
