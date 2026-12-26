// STATUS: MATCH
// DOES: [Physics] Builds the data for the solver from the list of commands of the constraint.
// NAME: hkGenericConstraintData_buildJacobian
struct ObjIn {
    char pad[0x4c];
    int m_4c;
};
extern void __cdecl hk_00be5e70(ObjIn* p1, void* p2, int m4c, int align);
struct hkGenericConstraintData {
    char pad[0x18];
    char m_18[4];
    void hk_00abc170(void* sub, ObjIn* p1, void* p2);
    void vf07(ObjIn* p1, void* p2);
};
// FUNCTION: 00abc920
void hkGenericConstraintData::vf07(ObjIn* p1, void* p2) {
    hk_00be5e70(p1, p2, p1->m_4c, 8);
    hk_00abc170(m_18, p1, p2);
}
