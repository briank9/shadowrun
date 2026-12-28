// STATUS: MATCH
// DOES: [Rendering] Asks the object at offset 0xc with the value at offset 0x18 and keeps its answer as a byte at offset 0x15.
// NAME: Elemental::Canvas::RefreshState
// FUNCTION: 00543480
struct Helper {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual unsigned char Check(int a);
};
struct Canvas {
    unsigned char pad0[0xc];
    Helper* helper;
    unsigned char pad10[5];
    unsigned char m15;
    unsigned char pad16[2];
    int m18;
    void vf0E();
};
void Canvas::vf0E() {
    m15 = helper->Check(m18);
}
