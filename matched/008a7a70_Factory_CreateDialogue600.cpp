// STATUS: MATCH
// NAME: sr::Dialogue::Create
// DOES: [Loading] Creates an object of the class sr::Dialogue: gets 600 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01959dec;
void* Mem_Alloc(unsigned int size, int tag);

struct Dialogue {
    int ctor_dtor(int x);
};

// FUNCTION: 008a7a70
int Factory_CreateDialogue600(int tag)
{
    Dialogue* p = (Dialogue*)Mem_Alloc(600, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959dec);
    }
    return 0;
}
