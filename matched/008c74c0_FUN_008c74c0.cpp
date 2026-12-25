// STATUS: MATCH (automatch: template newctor)
// NAME: sr::BipedFacialExpression::Create
// DOES: [Animation] Creates an object of the class sr::BipedFacialExpression: gets 32 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x20];
    T(int);
};

// FUNCTION: 008c74c0
T* FUN_008c74c0(int a)
{
    return new (a) T(g_arg);
}
