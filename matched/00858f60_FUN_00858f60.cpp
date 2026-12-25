// STATUS: MATCH (automatch: template newctor)
// NAME: sr::interestAreaList::Create
// DOES: [AI] Creates an object of the class sr::interestAreaList: gets 60 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x3c];
    T(int);
};

// FUNCTION: 00858f60
T* FUN_00858f60(int a)
{
    return new (a) T(g_arg);
}
