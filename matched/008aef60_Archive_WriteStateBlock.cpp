// STATUS: MATCH
// DOES: [Audio] Saves one line of a voice: sounds, texts, colours and times.
// NAME: sr::Vocalization::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};
void __cdecl Stream_WriteU32(Archive* ar, const void* p);
struct V4 { float x, y, z, w; };
struct StateBlock {
    __int64 a0;
    __int64 a8;
    __int64 a10;
    unsigned u18, u1c, u20, u24, u28, u2c;
    unsigned u30;
    int i34;
    int i38;
    int pad3c;
    V4 v40, v50, v60, v70, v80, v90;
    float fa0, fa4, fa8, fac;
    void Write(Archive* ar, int unused);
};
// FUNCTION: 008aef60
void StateBlock::Write(Archive* ar, int unused) {
    ar->Write(&a0, 8);
    ar->Write(&a8, 8);
    ar->Write(&a10, 8);
    Stream_WriteU32(ar, &u18);
    Stream_WriteU32(ar, &u1c);
    Stream_WriteU32(ar, &u20);
    Stream_WriteU32(ar, &u24);
    Stream_WriteU32(ar, &u28);
    Stream_WriteU32(ar, &u2c);
    ar->Write(&i34, 4);
    Stream_WriteU32(ar, &u30);
    ar->Write(&i38, 4);
    ar->Write(&v40, 0x10);
    ar->Write(&v50, 0x10);
    ar->Write(&v60, 0x10);
    ar->Write(&v70, 0x10);
    ar->Write(&v80, 0x10);
    ar->Write(&v90, 0x10);
    ar->Write(&fa0, 4);
    ar->Write(&fa4, 4);
    ar->Write(&fa8, 4);
    ar->Write(&fac, 4);
}
