// STATUS: MATCH (automatch: template newctor)
// NAME: Elemental::TextPrimitive::Create
// DOES: [Core] Creates an object of the class Elemental::TextPrimitive: gets 592 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x250];
    T(int);
};

// FUNCTION: 00567c90
T* FUN_00567c90(int a)
{
    return new (a) T(g_arg);
}
