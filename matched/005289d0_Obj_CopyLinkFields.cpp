// STATUS: MATCH
// DOES: [Animation] Fixes an attachment point to a joint.
// NAME: Adept::Site::SetJoint
// Obj_CopyLinkFields: thiscall, one stack arg (source struct). If src->link1c4 is null, this->f40 = 0; else this->f40 = link->p4; this->f44 = src->p184.
struct Inner {
    int p0;
    int p4;
};

struct Src {
    int pad_0[0x61];        // +0x000 .. +0x183
    int p184;               // +0x184
    int pad_188[0x0f];      // +0x188 .. +0x1c3
    Inner* link1c4;         // +0x1c4
};

struct Obj {
    int pad_0[0x10];        // +0x00 .. +0x3f
    int f40;                // +0x40
    int f44;                // +0x44
    void CopyLinkFields(Src* s);
};

// FUNCTION: 005289d0
void Obj::CopyLinkFields(Src* s) {
    if (s->link1c4 != 0) {
        f40 = s->link1c4->p4;
        f44 = s->p184;
        return;
    }
    f40 = 0;
    f44 = s->p184;
}
