// STATUS: MATCH
// DOES: [Physics] Prepares a hkGenericConstraintData object for use after it was loaded from a file.
// FLAGS: /O2 /Gy
inline void* operator new(unsigned int, void* p) { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; __forceinline hkFinishLoadedObjectFlag() : m_finishing(1) {} };
struct hkConstraintData;
struct hkBridgeConstraintAtom { unsigned short m_type; void* m_fn; hkConstraintData* m_constraintData; void init(hkConstraintData* data); __forceinline hkBridgeConstraintAtom(hkFinishLoadedObjectFlag f) { init(m_constraintData); } };
struct hkGenericConstraintDataScheme { char pad[0x40]; hkGenericConstraintDataScheme(hkFinishLoadedObjectFlag f); };
struct hkReferencedObject { __forceinline hkReferencedObject(hkFinishLoadedObjectFlag f) : m_referenceCount(1) {} virtual ~hkReferencedObject(); unsigned short m_memSizeAndFlags; short m_referenceCount; };
struct hkConstraintData : hkReferencedObject { int m_userData; __forceinline hkConstraintData(hkFinishLoadedObjectFlag f) : hkReferencedObject(f) {} };
struct hkGenericConstraintData : hkConstraintData {
    hkBridgeConstraintAtom m_atoms; hkGenericConstraintDataScheme m_scheme; virtual ~hkGenericConstraintData();
    __forceinline hkGenericConstraintData(hkFinishLoadedObjectFlag f) : hkConstraintData(f), m_atoms(f), m_scheme(f) { m_atoms.init(this); }
};
// FUNCTION: 00abc830
void finish_hkGenericConstraintData(void* p)
{
    hkFinishLoadedObjectFlag f;
    new (p) hkGenericConstraintData(f);
}
