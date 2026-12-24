// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver data of a malleable constraint: scales the solver tau by its strength and then uses the wrapped constraint.
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct ConstraintInfo { int m_max; int m_size; int m_pad[2]; unsigned short* m_atoms; int m_sizeOfAllAtoms; };
struct hkConstraintData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void getConstraintInfo(ConstraintInfo& out);
};
struct __declspec(align(16)) hkConstraintQueryIn { int d[8]; float m_tau; int rest[15]; };
void __cdecl buildSimple_bf06c0(const unsigned short* atoms, const hkConstraintQueryIn& in, hkBool flag, void* out);
void __cdecl build_be6010(const unsigned short* atoms, int size, const hkConstraintQueryIn& in, void* out);
struct hkMalleable {
    unsigned char pad0[0xc];
    hkConstraintData* m_child;
    unsigned char pad10[0xc];
    float m_strength;
    void vf07(const hkConstraintQueryIn& in, void* out);
};
// FUNCTION: 00ab9030
void hkMalleable::vf07(const hkConstraintQueryIn& in, void* out) {
    hkConstraintQueryIn local = in;
    local.m_tau = m_strength * local.m_tau;
    ConstraintInfo info;
    m_child->getConstraintInfo(info);
    if (*info.m_atoms == 0x16) {
        buildSimple_bf06c0(info.m_atoms, local, hkBool(true), out);
    } else {
        build_be6010(info.m_atoms, info.m_sizeOfAllAtoms, local, out);
    }
}
