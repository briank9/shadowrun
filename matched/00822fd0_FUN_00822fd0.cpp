// STATUS: MATCH (automatch: template newctor)
// NAME: sr::State_Berserk::Create
// DOES: [AI] Creates an object of the class sr::State_Berserk: gets 124 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x7c];
    T(int);
};

// FUNCTION: 00822fd0
T* FUN_00822fd0(int a)
{
    return new (a) T(g_arg);
}
