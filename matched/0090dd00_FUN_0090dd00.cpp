// STATUS: MATCH (automatch: template newctor)
// NAME: sr::HUDReticle::Create
// DOES: [HUD] Creates an object of the class sr::HUDReticle: gets 576 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x240];
    T(int);
};

// FUNCTION: 0090dd00
T* FUN_0090dd00(int a)
{
    return new (a) T(g_arg);
}
