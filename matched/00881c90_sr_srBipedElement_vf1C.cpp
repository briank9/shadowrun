// STATUS: 52.9% original loads field into ecx and tests it before storing the call result in edi; ours compares memory directly
// FUNCTION: 00881c90
namespace Adept {
struct SectorMap {
    int vf1C(int a, int b, int c);
};
}

void __stdcall Math_ModFloorValue(int a, void* obj, int v);

namespace sr {
struct srBipedElement {
    char pad_0[0xc];
    int field_0c;
    int vf1C(int a1, int a2, int a3);
};
}

int sr::srBipedElement::vf1C(int a1, int a2, int a3) {
    int r = ((Adept::SectorMap*)this)->vf1C(a1, a2, 0);
    int f = field_0c;
    if (f != 0) {
        if (r != 0) {
            Math_ModFloorValue(a1, this, r);
        }
    }
    return r;
}
