// STATUS: MATCH (automatch: template newctor)
// NAME: sr::HUDBuy::Create
// DOES: [HUD] Creates an object of the class sr::HUDBuy: gets 2800 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xaf0];
    T(int);
};

// FUNCTION: 00929260
T* FUN_00929260(int a)
{
    return new (a) T(g_arg);
}
