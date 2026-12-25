// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 440 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1b8];
    T(int);
};

// FUNCTION: 00593ef0
T* FUN_00593ef0(int a)
{
    return new (a) T(g_arg);
}
