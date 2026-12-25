// STATUS: MATCH (automatch: template newctor)
// NAME: sr::ShellData::Create
// DOES: [Core] Creates an object of the class sr::ShellData: gets 1040 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x410];
    T(int);
};

// FUNCTION: 00748520
T* FUN_00748520(int a)
{
    return new (a) T(g_arg);
}
