// STATUS: MATCH (automatch: template newctor)
// NAME: sr::HUDWindow::Create
// DOES: [Core] Creates an object of the class sr::HUDWindow: gets 1168 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x490];
    T(int);
};

// FUNCTION: 00793a90
T* FUN_00793a90(int a)
{
    return new (a) T(g_arg);
}
