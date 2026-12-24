// STATUS: MATCH
// DOES: [Objects] Saves the settings of the mission script action for the model of an object.
// NAME: sr::Action_Model::Save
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

void Ser_5f59e0(Stream* s, void* p);              // 0x5f59e0
void Stream_WriteString(Stream* s, void* p);      // 0x4903a0
void Wrap_ArchiveWriteWString(Stream* s, void* p); // 0x585c50
void Obj_CallVirt1CArg8(Stream* s, void* p);      // 0x48fa40
void Archive_WriteWString(Stream* s, void* p);    // 0x4904b0

namespace gaia {

struct Action {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace gaia

namespace sr {

struct Action_Model : gaia::Action {
    char pad_4[0x54];
    char f58[4];      // +0x58
    char f5c[0x2c];   // +0x5c
    char f88[4];      // +0x88
    char f8c[4];      // +0x8c
    char f90[4];      // +0x90
    char f94[0x2c];   // +0x94
    char fc0[4];      // +0xc0
    char fc4[8];      // +0xc4
    char fcc[0xc];    // +0xcc
    char fd8[0xc];    // +0xd8
    char fe4[0xc];    // +0xe4
    char ff0[0xc];    // +0xf0

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 0082fec0
void Action_Model::vf02(Stream* s, Hdr* h) {
    gaia::Action::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f58, 4);
        Ser_5f59e0(s, f5c);
        Stream_WriteString(s, f88);
        s->Put(f90, 1);
        Wrap_ArchiveWriteWString(s, f94);
        Obj_CallVirt1CArg8(s, fc4);
        s->Put(fcc, 0xc);
        s->Put(fd8, 0xc);
        s->Put(fe4, 0xc);
        s->Put(ff0, 0xc);
        Stream_WriteString(s, f8c);
        Archive_WriteWString(s, fc0);
    }
}

}  // namespace sr
