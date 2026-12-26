// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes an atom of a given kind that changes a constraint out of its chain and lowers the sizes for the solver.
// NAME: hkWorldConstraintUtil_removeModifier
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIdx;                     // 0x195b754
struct hkThreadMemory { void deallocateChunk(void* p, int size, int cl); };   // 0xa49ce0
struct hkpConstraintInfo {
    int m_maxSizeOfSchema, m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps;
    __forceinline void clear() { m_maxSizeOfSchema = 0; m_sizeOfSchemas = 0; m_numSolverResults = 0; m_numSolverElemTemps = 0; }
};
struct hkpConstraintAtom {
    unsigned short m_type;
    int getType() const { return m_type; }
    bool isModifierType() const { return m_type >= 0x17; }
};
struct hkpModifierConstraintAtom : hkpConstraintAtom {
    unsigned char pad[0xe];
    unsigned short m_modifierAtomSize;             // 0x10
    unsigned short m_childSize;                    // 0x12
    hkpConstraintAtom* m_child;                    // 0x14
    int addModifierDataToConstraintInfo(hkpConstraintInfo& cinfo) const;   // 0xad3670
};
struct hkConstraintInternal {
    struct hkpConstraintInstance* m_constraint;
    int pad[2];
    hkpConstraintAtom* m_atoms;                    // 0x0c
    unsigned short m_atomsSize;                    // 0x10
};
struct hkpConstraintInstance {
    int pad[4];
    hkpModifierConstraintAtom* m_constraintModifiers;   // 0x10
    int pad2[5];
    hkConstraintInternal* m_internal;              // 0x28
};
struct hkpConstraintOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void checkAccessRW();
    void subConstraintInfo(hkpConstraintInstance* c, hkpConstraintInfo& cinfo);   // 0xad07f0
};

// FUNCTION: 00adf0a0
void __cdecl hkpWorldConstraintUtil_removeModifier(hkpConstraintInstance* instance, hkpConstraintOwner& constraintOwner, int type) {
    constraintOwner.checkAccessRW();
    hkpModifierConstraintAtom* modifier = instance->m_constraintModifiers;
    if (!modifier) return;
    hkConstraintInternal* internal = instance->m_internal;
    if (modifier->getType() == type) {
        hkpConstraintAtom* child = modifier->m_child;
        if (internal) {
            internal->m_atoms = child;
            internal->m_atomsSize = modifier->m_childSize;
        }
        instance->m_constraintModifiers = child->isModifierType() ? (hkpModifierConstraintAtom*)child : 0;
    } else {
        hkpModifierConstraintAtom* prev;
        for (;;) {
            prev = modifier;
            hkpConstraintAtom* c = modifier->m_child;
            unsigned short t = c->m_type;
            if (t < 0x17) return;
            modifier = (hkpModifierConstraintAtom*)c;
            if (t == type) break;
        }
        prev->m_child = modifier->m_child;
        prev->m_childSize = modifier->m_childSize;
    }
    if (internal) {
        hkpConstraintInfo cinfo; cinfo.clear();
        modifier->addModifierDataToConstraintInfo(cinfo);
        constraintOwner.subConstraintInfo(internal->m_constraint, cinfo);
    }
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsIdx);
    mem->deallocateChunk(modifier, modifier->m_modifierAtomSize, 0x2a);
}
