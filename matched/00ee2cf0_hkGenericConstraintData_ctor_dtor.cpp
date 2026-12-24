// STATUS: MATCH
// DOES: [Physics] Registers the Havok class hkGenericConstraintData: its name, its functions and its virtual table (taken from a temporary object).
// FLAGS: /O2 /Gy /GS-
inline void* operator new(unsigned int, void* p) { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct hkConstraintData;
struct hkBridgeConstraintAtom {
    unsigned short m_type;
    void* m_buildJacobianFunc;
    hkConstraintData* m_constraintData;
    void init(hkConstraintData* data);                      // 0xad3210
    __forceinline hkBridgeConstraintAtom(hkFinishLoadedObjectFlag f) { init(m_constraintData); }
};
struct hkGenericConstraintDataScheme { char pad[0x40]; hkGenericConstraintDataScheme(hkFinishLoadedObjectFlag f); }; // 0xad3780
struct hkReferencedObject {
    __forceinline hkReferencedObject(hkFinishLoadedObjectFlag f) : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags; short m_referenceCount;
};
struct hkConstraintData : hkReferencedObject { int m_userData; __forceinline hkConstraintData(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {} };
struct __declspec(align(16)) hkGenericConstraintData : hkConstraintData {
    hkBridgeConstraintAtom m_atoms; hkGenericConstraintDataScheme m_scheme;
    __forceinline hkGenericConstraintData(hkFinishLoadedObjectFlag f) : hkConstraintData(f), m_atoms(f), m_scheme(f) { m_atoms.init(this); }
};
extern const char* g_name; extern void* g_fn1; extern void* g_fn2; extern const void* g_vt;
extern void fn1(); extern void fn2();
// FUNCTION: 00ee2cf0
void init_hkGenericConstraintData()
{
    hkFinishLoadedObjectFlag f = { 0 };
    __declspec(align(16)) char buf[sizeof(hkGenericConstraintData)];
    hkGenericConstraintData* tmp = new (buf) hkGenericConstraintData(f);
    g_name = "hkGenericConstraintData";
    g_fn1 = (void*)&fn1;
    g_fn2 = (void*)&fn2;
    g_vt = *(const void**)tmp;
}
