// STATUS: MATCH (automatch: template newctor)
// DOES: [Core] Creates an object of its class: gets 152 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x98];
    T(int);
};

// FUNCTION: 006e1f60
T* FUN_006e1f60(int a)
{
    return new (a) T(g_arg);
}
