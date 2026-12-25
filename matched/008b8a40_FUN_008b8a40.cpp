// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srGameTypeSP::Create
// DOES: [Game modes] Creates an object of the class sr::srGameTypeSP: gets 944 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3b0];
    T(int);
};

// FUNCTION: 008b8a40
T* FUN_008b8a40(int a)
{
    return new (a) T(g_arg);
}
