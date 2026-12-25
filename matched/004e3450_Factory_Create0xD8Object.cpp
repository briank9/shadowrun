// STATUS: MATCH
// NAME: Adept::WSoundManager::Create
// DOES: [Engine] Creates an object of the class Adept::WSoundManager: gets 216 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_0127902c;
void* Mem_AllocWithParam(unsigned int size, int param);

struct Obj0xD8 {
    int Init(int g);
};

// FUNCTION: 004e3450
int Factory_Create0xD8Object(int param_1)
{
    Obj0xD8* o = (Obj0xD8*)Mem_AllocWithParam(0xd8, param_1);
    if (o != 0) {
        return o->Init(g_0127902c);
    }
    return 0;
}
