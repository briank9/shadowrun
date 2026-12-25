// STATUS: MATCH (automatch: template newctor)
// NAME: sr::State_Cover::Create
// DOES: [AI] Creates an object of the class sr::State_Cover: gets 272 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x110];
    T(int);
};

// FUNCTION: 00801b60
T* FUN_00801b60(int a)
{
    return new (a) T(g_arg);
}
