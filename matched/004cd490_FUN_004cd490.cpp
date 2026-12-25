// STATUS: MATCH (automatch: twin of 0052d400)
// NAME: Adept::DisplayStringManager::Create
// DOES: [Core] Creates an object of the class Adept::DisplayStringManager: gets 28 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* __cdecl Alloc_0x6c(unsigned size, int tag);
extern int DAT_01277c30;
namespace sr {
struct ControllerProfile {
    int ctor_dtor(int arg);
};
}
// FUNCTION: 004cd490
int __cdecl ControllerProfile_Create(int tag) {
    sr::ControllerProfile* c = (sr::ControllerProfile*)Alloc_0x6c(0x1c, tag);
    if (c != 0) return c->ctor_dtor(DAT_01277c30);
    return 0;
}
