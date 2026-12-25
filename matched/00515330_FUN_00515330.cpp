// STATUS: MATCH (automatch: template newctor)
// NAME: Adept::RootJointElement::Create
// DOES: [Core] Creates an object of the class Adept::RootJointElement: gets 640 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x280];
    T(int);
};

// FUNCTION: 00515330
T* FUN_00515330(int a)
{
    return new (a) T(g_arg);
}
