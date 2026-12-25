// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Biped::Model::Create
// DOES: [Core] Creates an object of the class sr::Biped::Model: gets 2512 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x9d0];
    T(int);
};

// FUNCTION: 007f3fd0
T* FUN_007f3fd0(int a)
{
    return new (a) T(g_arg);
}
