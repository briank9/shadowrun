// STATUS: MATCH (automatch: template newctor)
// NAME: sr::ControlsManager::Create
// DOES: [Core] Creates an object of the class sr::ControlsManager: gets 444 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x1bc];
    T(int);
};

// FUNCTION: 0079cd40
T* FUN_0079cd40(int a)
{
    return new (a) T(g_arg);
}
