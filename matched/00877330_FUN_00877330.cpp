// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Teleport::Create
// DOES: [Core] Creates an object of the class sr::Teleport: gets 328 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x148];
    T(int);
};

// FUNCTION: 00877330
T* FUN_00877330(int a)
{
    return new (a) T(g_arg);
}
