// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srEncounter::Create
// DOES: [AI] Creates an object of the class sr::srEncounter: gets 424 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1a8];
    T(int);
};

// FUNCTION: 008448a0
T* FUN_008448a0(int a)
{
    return new (a) T(g_arg);
}
