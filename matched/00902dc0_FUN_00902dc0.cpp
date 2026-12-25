// STATUS: MATCH (automatch: template newctor)
// NAME: sr::HUDGameType::Create
// DOES: [HUD] Creates an object of the class sr::HUDGameType: gets 768 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x300];
    T(int);
};

// FUNCTION: 00902dc0
T* FUN_00902dc0(int a)
{
    return new (a) T(g_arg);
}
