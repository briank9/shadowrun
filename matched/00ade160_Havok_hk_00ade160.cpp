// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Removes one contact point from a simple contact constraint and lowers the solver size counters of its owners.
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct hkConstraintInfo {
    int m_maxSizeOfSchema;
    int m_sizeOfSchemas;
    int m_numSolverResults;
    int m_numSolverElemTemps;
    __forceinline void clear() { m_maxSizeOfSchema = 0; m_sizeOfSchemas = 0; m_numSolverResults = 0; m_numSolverElemTemps = 0; }
    __forceinline void sub(const hkConstraintInfo& d) { m_sizeOfSchemas -= d.m_sizeOfSchemas; m_numSolverResults -= d.m_numSolverResults; m_numSolverElemTemps -= d.m_numSolverElemTemps; }
};
struct hkContactPointProperties { char pad[0xf]; hkUint8 m_flags; int pad10; };
struct hkSimpleContactConstraintAtom {
    hkUint16 m_type;
    hkUint16 m_sizeOfAllAtoms;
    hkUint16 m_numContactPoints;
    hkUint16 m_numReservedContactPoints;
    char pad8[8];
    hkUint16 m_infoFlags;                    // +0x10
    __forceinline hkContactPointProperties* getProps() { return (hkContactPointProperties*)((char*)this + 0x30 + m_numReservedContactPoints * 0x20); }
};
struct hkSimulationIsland {
    char pad[0x14];
    hkUint16 m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps;
    __forceinline void sub(const hkConstraintInfo& d) { m_numSolverResults -= (hkUint16)d.m_numSolverResults; m_numSolverElemTemps -= (hkUint16)d.m_numSolverElemTemps; m_sizeOfSchemas -= (hkUint16)d.m_sizeOfSchemas; }
};
struct hkConstraintInstance {
    char pad[0x28];
    hkSimulationIsland* m_owner;
    __forceinline hkSimulationIsland* getOwner() const { return m_owner; }
};
struct hkConstraintOwner {
    char pad[8];
    hkConstraintInfo m_info;
    __forceinline void sub(const hkConstraintInfo& d) {
        m_info.m_sizeOfSchemas -= d.m_sizeOfSchemas;
        m_info.m_numSolverResults -= d.m_numSolverResults;
        m_info.m_numSolverElemTemps -= d.m_numSolverElemTemps;
    }
};
struct IdMgr {
    hkUint8* m_data;
    int m_size;
    void remove(int idx);
};
struct hkSimpleContactConstraintData {
    char pad00[0x0c];
    IdMgr m_idMgr;
    char pad14[0x10];
    hkConstraintInstance* m_constraint;      // +0x24
    hkSimpleContactConstraintAtom* m_atom;   // +0x28
    int m_atomSize;                          // +0x2c
    void removeContactPoint(hkConstraintOwner& owner, hkUint16 id);
};
void removeAt(hkSimpleContactConstraintAtom* atom, int index);
hkSimpleContactConstraintAtom* shrink(hkSimpleContactConstraintAtom* atom, int spare);
void replaceAtom(hkConstraintInstance* c, hkSimpleContactConstraintAtom* oldAtom, hkSimpleContactConstraintAtom* newAtom, int size);
// FUNCTION: 00ade160
void hkSimpleContactConstraintData::removeContactPoint(hkConstraintOwner& owner, hkUint16 id)
{
    hkSimpleContactConstraintAtom* atom = m_atom;
    int index = m_idMgr.m_data[id];
    m_idMgr.m_data[id] = 0xff;
    
    int n = atom->m_numContactPoints; hkConstraintInfo delta; delta.clear(); hkSimpleContactConstraintAtom* oldAtom = m_atom;
    if (n == 2) { delta.m_sizeOfSchemas = 0x20; delta.m_numSolverResults = 1; delta.m_numSolverElemTemps = 1; }
    if (n & 1) { delta.m_sizeOfSchemas += 0x30; delta.m_numSolverResults++; delta.m_numSolverElemTemps++; } else { delta.m_sizeOfSchemas += 0x40; delta.m_numSolverResults++; delta.m_numSolverElemTemps++; }
    removeAt(atom, index);
    atom->getProps()[index].m_flags &= ~2;
    hkSimpleContactConstraintAtom* newAtom = shrink(m_atom, 1); m_atom = newAtom;
    m_idMgr.remove(index);
    hkConstraintInstance* con = m_constraint; if (con->m_owner) {
        owner.sub(delta);
        con->m_owner->sub(delta);
    }
    if (oldAtom != m_atom) {
        replaceAtom(m_constraint, oldAtom, m_atom, m_atom->m_sizeOfAllAtoms);
        m_atomSize = m_atom->m_sizeOfAllAtoms;
    }
    newAtom->m_infoFlags |= 5;
}
