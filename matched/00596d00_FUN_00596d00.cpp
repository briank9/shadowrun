// STATUS: MATCH (automatch: template newctor)
// NAME: gaia::AIMap::Data::Create
// DOES: [AI] Creates an object of the class gaia::AIMap::Data: gets 260 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x104];
    T(int);
};

// FUNCTION: 00596d00
T* FUN_00596d00(int a)
{
    return new (a) T(g_arg);
}
