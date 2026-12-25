// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 4032 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xfc0];
    T(int);
};

// FUNCTION: 007be600
T* FUN_007be600(int a)
{
    return new (a) T(g_arg);
}
