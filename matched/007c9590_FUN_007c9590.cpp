// STATUS: MATCH (automatch: template newctor)
// NAME: sr::humanPlayer::Create_007c9590
// DOES: [Core] Creates an object of the class sr::humanPlayer: gets 1952 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x7a0];
    T(int);
};

// FUNCTION: 007c9590
T* FUN_007c9590(int a)
{
    return new (a) T(g_arg);
}
