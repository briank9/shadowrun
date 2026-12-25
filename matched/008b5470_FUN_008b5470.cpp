// STATUS: MATCH (automatch: template newctor)
// NAME: sr::srMissionExtraction::Create
// DOES: [Core] Creates an object of the class sr::srMissionExtraction: gets 672 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x2a0];
    T(int);
};

// FUNCTION: 008b5470
T* FUN_008b5470(int a)
{
    return new (a) T(g_arg);
}
