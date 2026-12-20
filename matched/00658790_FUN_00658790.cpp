// STATUS: MATCH
// FUNCTION: 00658790
struct Child { virtual void v0(); virtual void v4(); };
struct hkSubStreamWriter {
    int pad0;
    int pad4;
    Child* m_child;
    void vf04();
};
void hkSubStreamWriter::vf04() { m_child->v4(); }
