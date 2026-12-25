// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srGameTypeDeathMatch::Create
// DOES: [Game modes] Creates an object of the class sr::srGameTypeDeathMatch: gets 1160 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x488];
    T(int);
};

// FUNCTION: 00762600
T* FUN_00762600(int a)
{
    return new (a) T(g_arg);
}
