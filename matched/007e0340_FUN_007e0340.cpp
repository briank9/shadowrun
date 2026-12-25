// STATUS: MATCH (automatch: template newctor)
// NAME: sr::TreeOfLifeModel::Create
// DOES: [Magic] Creates an object of the class sr::TreeOfLifeModel: gets 264 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x108];
    T(int);
};

// FUNCTION: 007e0340
T* FUN_007e0340(int a)
{
    return new (a) T(g_arg);
}
