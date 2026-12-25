// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srGameTypeCTF::Create
// DOES: [Game modes] Creates an object of the class sr::srGameTypeCTF: gets 1176 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x498];
    T(int);
};

// FUNCTION: 00768990
T* FUN_00768990(int a)
{
    return new (a) T(g_arg);
}
