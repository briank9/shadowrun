// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 192 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xc0];
    T(int);
};

// FUNCTION: 007e6420
T* FUN_007e6420(int a)
{
    return new (a) T(g_arg);
}
