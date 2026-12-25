// STATUS: MATCH (automatch: template newctor)
// NAME: sr::botPlayer::Create
// DOES: [Core] Creates an object of the class sr::botPlayer: gets 1384 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x568];
    T(int);
};

// FUNCTION: 008fb550
T* FUN_008fb550(int a)
{
    return new (a) T(g_arg);
}
