// STATUS: MATCH (automatch: template newctor)
// NAME: Adept::BipedElement::Create
// DOES: [Rendering] Creates an object of the class Adept::BipedElement: gets 704 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2c0];
    T(int);
};

// FUNCTION: 00513270
T* FUN_00513270(int a)
{
    return new (a) T(g_arg);
}
