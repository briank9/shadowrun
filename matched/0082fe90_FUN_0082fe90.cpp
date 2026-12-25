// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Action_Model::Create
// DOES: [Core] Creates an object of the class sr::Action_Model: gets 252 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0xfc];
    T(int);
};

// FUNCTION: 0082fe90
T* FUN_0082fe90(int a)
{
    return new (a) T(g_arg);
}
