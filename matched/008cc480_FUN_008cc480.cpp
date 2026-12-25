// STATUS: MATCH (automatch: template newctor)
// NAME: sr::BipedGlue::Create
// DOES: [Physics] Creates an object of the class sr::BipedGlue: gets 268 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x10c];
    T(int);
};

// FUNCTION: 008cc480
T* FUN_008cc480(int a)
{
    return new (a) T(g_arg);
}
