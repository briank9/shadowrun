// STATUS: MATCH
// DOES: [Objects] Saves the settings of a simple mesh.
// NAME: sr::SimpleMesh::Model::Save
struct Hdr {
    char pad_0[0xc];
    int f0c;
};

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};

namespace Adept {

struct ComponentModel {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace Adept

namespace sr {

struct SimpleMeshModel : Adept::ComponentModel {
    char pad_0[0x44];
    char f48[8];
    char pad_1[4];
    char f54[4];

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 007f57a0
void SimpleMeshModel::vf02(Stream* s, Hdr* h) {
    Adept::ComponentModel::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f48, 8);
        s->Put(f54, 4);
    }
}

}  // namespace sr
