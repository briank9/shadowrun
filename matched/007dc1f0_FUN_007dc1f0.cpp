// STATUS: MATCH (automatch: template newctor)
// NAME: sr::VTV::Model::Create
// DOES: [Core] Creates an object of the class sr::VTV::Model: gets 1008 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3f0];
    T(int);
};

// FUNCTION: 007dc1f0
T* FUN_007dc1f0(int a)
{
    return new (a) T(g_arg);
}
