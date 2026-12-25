// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Resurrection::Model::Create
// DOES: [Magic] Creates an object of the class sr::Resurrection::Model: gets 416 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1a0];
    T(int);
};

// FUNCTION: 007df150
T* FUN_007df150(int a)
{
    return new (a) T(g_arg);
}
