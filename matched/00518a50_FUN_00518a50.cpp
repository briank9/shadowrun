// STATUS: MATCH (automatch: template newctor)
// NAME: Adept::JointElement::Create
// DOES: [Core] Creates an object of the class Adept::JointElement: gets 496 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1f0];
    T(int);
};

// FUNCTION: 00518a50
T* FUN_00518a50(int a)
{
    return new (a) T(g_arg);
}
