// STATUS: MATCH (automatch: template newctor)
// NAME: Elemental::Mode::Create
// DOES: [Core] Creates an object of the class Elemental::Mode: gets 44 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2c];
    T(int);
};

// FUNCTION: 005606d0
T* FUN_005606d0(int a)
{
    return new (a) T(g_arg);
}
