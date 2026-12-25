// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 88 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x58];
    T(int);
};

// FUNCTION: 0057d830
T* FUN_0057d830(int a)
{
    return new (a) T(g_arg);
}
