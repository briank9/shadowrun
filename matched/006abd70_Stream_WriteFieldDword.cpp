// STATUS: MATCH
// DOES: [Data] Writes a version chunk of 8 bytes more than the value at offset 4: its size as 32 bits, then a zero of 32 bits.
// FUNCTION: 006abd70
struct StreamOut_6abd70 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual void vf07(const void* data, int size);
};
struct Stream_6abd70 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual StreamOut_6abd70* vf07(int off, int size);
};
struct Obj_6abd70 {
    int pad;
    int m_4;
    void WriteFieldDword(Stream_6abd70* s, int unused);
};
void Obj_6abd70::WriteFieldDword(Stream_6abd70* s, int) {
    int off = m_4 + 8;
    int val = 0;
    s->vf07(off, 4)->vf07(&val, 4);
}
