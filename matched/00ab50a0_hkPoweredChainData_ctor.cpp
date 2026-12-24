// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the powered chain constraint data: sets the default tuning values.
typedef unsigned short WORD;
#define EPS 1.1920929e-8f
struct hkReferencedObject { virtual ~hkReferencedObject(); WORD m_mem; WORD m_ref; __forceinline hkReferencedObject() : m_ref(1) {} };
struct __declspec(novtable) hkConstraintData : hkReferencedObject { int m_userData; __forceinline hkConstraintData() : m_userData(0) {} virtual void w1(); };
struct BridgeAtom { WORD m_type; char pad[10]; __forceinline BridgeAtom() { m_type = 1; } void init(void* parent); };
struct hkArray { void* m_data; int m_size; int m_cap; __forceinline hkArray() : m_data(0), m_size(0), m_cap((int)0x80000000) {} };
struct hkPoweredChainData : hkConstraintData {
    BridgeAtom m_atoms; hkArray m_infos;
    float m_tau, m_damping, m_cfmLinAdd, m_cfmLinMul, m_cfmAngAdd, m_cfmAngMul, m_maxErrorDistance;
    hkPoweredChainData(); virtual void w1();
};
// FUNCTION: 00ab50a0
hkPoweredChainData::hkPoweredChainData() : m_tau(0.6f), m_damping(1.0f), m_cfmLinAdd(EPS), m_cfmLinMul(1.0f), m_cfmAngAdd(EPS), m_cfmAngMul(1.0f), m_maxErrorDistance(0.1f) { m_atoms.init(this); }
