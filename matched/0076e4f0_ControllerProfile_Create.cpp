// STATUS: MATCH
// NAME: sr::ControllerProfile::Create
// DOES: [Input] Creates an object of the class sr::ControllerProfile: gets 108 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* __cdecl Alloc_0x6c(unsigned size, int tag);
extern int DAT_01954194;
namespace sr {
struct ControllerProfile {
    int ctor_dtor(int arg);
};
}
// FUNCTION: 0076e4f0
int __cdecl ControllerProfile_Create(int tag) {
    sr::ControllerProfile* c = (sr::ControllerProfile*)Alloc_0x6c(0x6c, tag);
    if (c != 0) return c->ctor_dtor(DAT_01954194);
    return 0;
}
