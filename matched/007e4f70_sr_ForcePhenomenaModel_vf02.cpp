// STATUS: MATCH
// DOES: [Physics] Saves the settings of an area that pushes what is in it.
// NAME: sr::ForcePhenomena::Model::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int n);
};
struct SerCtx { char pad[0xc]; int version; };
struct IntArray { int* p; };
void __cdecl Archive_WriteIntArray(Archive* ar, IntArray* a);

struct Entry {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24;
    IntArray arr;
    int f2c;
};

namespace sr {
struct PhenomenaModel {
    void vf02(Archive* ar, SerCtx* c);
};
struct ForcePhenomenaModel : PhenomenaModel {
    char pad_0[0xc0];
    Entry* entries;
    int count;
    void vf02(Archive* ar, SerCtx* c);
};
}

// FUNCTION: 007e4f70
void sr::ForcePhenomenaModel::vf02(Archive* ar, SerCtx* c) {
    PhenomenaModel::vf02(ar, c);
    if (c->version <= 0) {
        int n = count;
        ar->Serialize(&n, 4);
        for (int i = 0; i < n; i++) {
            ar->Serialize(&entries[i].f0c, 4);
            ar->Serialize(&entries[i].f00, 4);
            ar->Serialize(&entries[i].f10, 4);
            ar->Serialize(&entries[i].f04, 4);
            ar->Serialize(&entries[i].f1c, 4);
            ar->Serialize(&entries[i].f20, 4);
            ar->Serialize(&entries[i].f24, 4);
            ar->Serialize(&entries[i].f14, 4);
            ar->Serialize(&entries[i].f08, 4);
            Archive_WriteIntArray(ar, &entries[i].arr);
            ar->Serialize(&entries[i].f18, 4);
        }
    }
}
