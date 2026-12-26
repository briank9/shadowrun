// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a freely built constraint with an empty list of commands.
// NAME: hkGenericConstraintData_ctor_00abc8c0
typedef unsigned short WORD;
struct hkReferencedObject { virtual ~hkReferencedObject(); WORD m_mem; WORD m_ref; __forceinline hkReferencedObject() : m_ref(1) {} };
struct __declspec(novtable) hkConstraintData : hkReferencedObject { int m_userData; __forceinline hkConstraintData() : m_userData(0) {} virtual void w1(); };
struct hkArray { void* m_data; int m_size; int m_cap; __forceinline hkArray() : m_data(0), m_size(0), m_cap((int)0x80000000) {} };
struct BridgeAtom { WORD m_type; char pad[10]; __forceinline BridgeAtom() { m_type = 1; } void init(void* parent); };
struct ConstraintInfo { int m_f18, m_f1c, m_f20, m_f24;
   __forceinline void clear() { m_f18 = 0; m_f1c = 0; m_f20 = 0; m_f24 = 0; }
   __forceinline void add(int n) { m_f1c += n; } };
struct hkObj_00abc8c0 : hkConstraintData {
    BridgeAtom m_atom; ConstraintInfo m_info;
    hkArray m_a0, m_a1, m_a2, m_a3;
    hkObj_00abc8c0();
    virtual void w1();
};
// FUNCTION: 00abc8c0
hkObj_00abc8c0::hkObj_00abc8c0() {
    m_info.clear();
    m_info.add(0x10);
    m_atom.init(this);
}
