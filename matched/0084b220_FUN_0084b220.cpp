// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srSquad::Create
// DOES: [AI] Creates an object of the class sr::srSquad: gets 976 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3d0];
    T(int);
};

// FUNCTION: 0084b220
T* FUN_0084b220(int a)
{
    return new (a) T(g_arg);
}
