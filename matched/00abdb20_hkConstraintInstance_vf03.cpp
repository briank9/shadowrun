// STATUS: MATCH
// DOES: [Physics] Takes the constraint out of the world when one of its bodies is taken out.
// NAME: hkConstraintInstance_entityRemovedCallback
// FUNCTION: 00abdb20
void __cdecl helper(void* a, void* b, int c);
struct Arg {
    int pad0;
    int pad4;
    void* m_08;
};
struct hkConstraintInstance {
    int pad0;
    int pad4;
    void* m_08;
    void vf03(Arg* a);
};
void hkConstraintInstance::vf03(Arg* a) {
    if (m_08) {
        helper(a->m_08, this, 1);
    }
}
