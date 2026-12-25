// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Object::Model::Create
// DOES: [Core] Creates an object of the class sr::Object::Model: gets 824 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x338];
    T(int);
};

// FUNCTION: 007f4620
T* FUN_007f4620(int a)
{
    return new (a) T(g_arg);
}
