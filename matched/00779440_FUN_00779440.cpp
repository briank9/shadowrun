// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srAI::Create
// DOES: [AI] Creates an object of the class sr::srAI: gets 1192 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x4a8];
    T(int);
};

// FUNCTION: 00779440
T* FUN_00779440(int a)
{
    return new (a) T(g_arg);
}
