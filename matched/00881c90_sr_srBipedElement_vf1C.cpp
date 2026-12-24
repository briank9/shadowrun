// STATUS: MATCH (callee is a thiscall member on field_0c (mov ecx,[esi+0xc]; test ecx,ecx))
// DOES: [Rendering] Probably: tells the renderer how a part of a character is drawn.
// NAME: sr::srBipedElement::GetDrawInfo
// FUNCTION: 00881c90
namespace Adept {
struct SectorMap {
    int vf1C(int a, int b, int c);
};
}

struct Mod88 { void Math_ModFloorValue(int a, void* obj, int v); };

namespace sr {
struct srBipedElement {
    char pad_0[0xc];
    int field_0c;
    int vf1C(int a1, int a2, int a3);
};
}

int sr::srBipedElement::vf1C(int a1, int a2, int a3) {
    int r = ((Adept::SectorMap*)this)->vf1C(a1, a2, 0);
    Mod88* f = (Mod88*)field_0c;
    if (f != 0) {
        if (r != 0) {
            f->Math_ModFloorValue(a1, this, r);
        }
    }
    return r;
}
