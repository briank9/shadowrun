// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 156 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9c];
    T(int);
};

// FUNCTION: 0081ca50
T* FUN_0081ca50(int a)
{
    return new (a) T(g_arg);
}
