// STATUS: MATCH
// DOES: [Objects] Saves the settings of an area that acts on what is in it.
// NAME: sr::TransferPhenomena::Model::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int n);
};
struct SerCtx { char pad[0xc]; int version; };
struct Sub { int x; };
void __cdecl Ser_Sub(Archive* ar, Sub* s);

namespace sr {
struct TransferPhenomenaBase {
    void vf02(Archive* ar, SerCtx* c);
};
struct TransferPhenomenaModel : TransferPhenomenaBase {
    char pad_0[0xc0];
    char b0c0;
    char b0c1;
    char pad_c2[2];
    Sub s0c4;
    char pad_c8[8];
    char d0d0[8];
    int f0d8;
    int f0dc;
    int f0e0;
    char b0e4;
    void vf02(Archive* ar, SerCtx* c);
};
}

// FUNCTION: 007e5c50
void sr::TransferPhenomenaModel::vf02(Archive* ar, SerCtx* c) {
    TransferPhenomenaBase::vf02(ar, c);
    if (c->version <= 0) {
        Ser_Sub(ar, &s0c4);
        ar->Serialize(d0d0, 8);
        ar->Serialize(&f0d8, 4);
        ar->Serialize(&f0dc, 4);
        ar->Serialize(&f0e0, 4);
        ar->Serialize(&b0c0, 1);
        ar->Serialize(&b0c1, 1);
        ar->Serialize(&b0e4, 1);
    }
}
