// STATUS: MATCH (automatch: twin of 0052d400)
void* __cdecl Alloc_0x6c(unsigned size, int tag);
extern int DAT_01277b2c;
namespace sr {
struct ControllerProfile {
    int ctor_dtor(int arg);
};
}
// FUNCTION: 004b8bf0
int __cdecl ControllerProfile_Create(int tag) {
    sr::ControllerProfile* c = (sr::ControllerProfile*)Alloc_0x6c(0x1c, tag);
    if (c != 0) return c->ctor_dtor(DAT_01277b2c);
    return 0;
}
