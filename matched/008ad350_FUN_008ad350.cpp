// STATUS: MATCH (automatch: template newctor)
// NAME: sr::DialogueControlEntry::Create
// DOES: [Data] Creates an object of the class sr::DialogueControlEntry: gets 84 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x54];
    T(int);
};

// FUNCTION: 008ad350
T* FUN_008ad350(int a)
{
    return new (a) T(g_arg);
}
