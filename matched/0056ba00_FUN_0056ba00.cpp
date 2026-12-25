// STATUS: MATCH (automatch: template newctor)
// NAME: Elemental::TonemapControl::Create
// DOES: [Core] Creates an object of the class Elemental::TonemapControl: gets 448 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1c0];
    T(int);
};

// FUNCTION: 0056ba00
T* FUN_0056ba00(int a)
{
    return new (a) T(g_arg);
}
