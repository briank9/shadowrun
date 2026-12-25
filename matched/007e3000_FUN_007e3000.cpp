// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Teleport::Model::Create
// DOES: [Core] Creates an object of the class sr::Teleport::Model: gets 392 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x188];
    T(int);
};

// FUNCTION: 007e3000
T* FUN_007e3000(int a)
{
    return new (a) T(g_arg);
}
