// STATUS: MATCH (automatch: template newctor)
// NAME: gaia::Action_Console::Create
// DOES: [Core] Creates an object of the class gaia::Action_Console: gets 92 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x5c];
    T(int);
};

// FUNCTION: 005aa390
T* FUN_005aa390(int a)
{
    return new (a) T(g_arg);
}
