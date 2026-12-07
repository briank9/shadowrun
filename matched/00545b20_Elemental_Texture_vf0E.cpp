// STATUS: MATCH
void FPStateSaver_ctor(int a, int b, int c);

struct Info {
    char pad_0[4];
    int v4;
};

namespace Elemental {
struct Texture {
    char pad_0[0x40];
    Info* p40;
    Info* p44;

    void vf0E(int a, int b);
};
}

// FUNCTION: 00545b20
void Elemental::Texture::vf0E(int a, int b) {
    if (a != 0 && b != 0) {
        Info* u = p44;
        if (u == 0) {
            u = p40;
        }
        FPStateSaver_ctor(a, b, u->v4);
    }
}
