// FUNCTION: 0x00528be0
// STATUS: PARTIAL (28.6%)
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vf07(void* buf, int size);
};
struct Ctx {
    int pad[3];
    int m_ver;
};
extern void __cdecl Serialize_WriteSizeWord(Stream* s, Ctx* c);
extern void __cdecl Stream_WriteString(Stream* s, void* str);
struct ScalarSite {
    char pad[0x10];
    char m_data[0x38];
    int m_str;
    void vf02(Stream* s, Ctx* c);
};
void ScalarSite::vf02(Stream* s, Ctx* c) {
    Serialize_WriteSizeWord(s, c);
    if (c->m_ver <= 0) {
        Stream_WriteString(s, &m_str);
        s->vf07(m_data, 0x30);
    }
}
