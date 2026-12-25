// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Vision::Model::Create
// DOES: [Magic] Creates an object of the class sr::Vision::Model: gets 360 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x168];
    T(int);
};

// FUNCTION: 007e0ec0
T* FUN_007e0ec0(int a)
{
    return new (a) T(g_arg);
}
