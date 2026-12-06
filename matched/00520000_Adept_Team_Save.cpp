// STATUS: 31.6% original window (31 bytes) is a cut-off prefix of a longer body; first call/relocation rows and the jg target differ in the scorer; partial
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};
struct Hdr { char pad_0[0xc]; int count; };
struct Team {
    char pad_0[0x2c];
    int field_2c;
    int vec_30[4];
    int vec_40[4];
    int field_50;
    int pairs_5c;
    void Save(Archive* ar, Hdr* h);
};
void __stdcall Serialize_WriteSizeWord(Archive* ar, Hdr* h);
void __cdecl Archive_WritePtr(Archive* ar, const void* p);
void __cdecl Stream_WriteU32(Archive* ar, const void* p);
void __cdecl Stream_WritePairArray(Archive* ar, const void* p);
void Team::Save(Archive* ar, Hdr* h) {
    Serialize_WriteSizeWord(ar, h);
    if (h->count <= 0) {
        Archive_WritePtr(ar, &field_2c);
        ar->Write(vec_30, 0x10);
        Stream_WriteU32(ar, &field_50);
        Stream_WritePairArray(ar, &pairs_5c);
        ar->Write(vec_40, 0x10);
    }
}
