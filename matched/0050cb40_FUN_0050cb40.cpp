// STATUS: MATCH (automatch: template newctor)
// NAME: Adept::Component::Model::Create
// DOES: [Data] Creates an object of the class Adept::Component::Model: gets 72 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x48];
    T(int);
};

// FUNCTION: 0050cb40
T* FUN_0050cb40(int a)
{
    return new (a) T(g_arg);
}
