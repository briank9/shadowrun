// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Takes a constraint out of its island and both bodies: lowers the sizes for the solver, closes the gaps in the lists and gives up the reference.
// NAME: hkWorldConstraintUtil_removeConstraint
// Havok: remove a constraint instance from its owner island and master/slave entities
// (hkpWorldConstraintUtil-style removeConstraint), then removeReference().
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_hkThreadMemoryTls;           // 0x195b754
void* hkMemMove(void* dst, const void* src, int n); // 0xa4e100

struct hkThreadMemory {
    void deallocateChunk(void* p, int size, int cls); // 0xa49ce0
};

struct hkpConstraintAtom {
    unsigned short m_type;
    unsigned short pad2;
    int pad4[3];
    unsigned short m_modifierAtomSize;  // +0x10
    unsigned short pad12;
    hkpConstraintAtom* m_child;         // +0x14
};

struct hkpConstraintInstance;
struct hkpEntity;

struct hkConstraintInternal {
    hkpConstraintInstance* m_constraint;    // +0x00
    hkpEntity* m_entities[2];               // +0x04
    hkpConstraintAtom* m_atoms;             // +0x0c
    unsigned short m_atomsSize;             // +0x10
    unsigned short pad12;
    unsigned short m_sizeOfSchemas;         // +0x14
    unsigned short m_numSolverResults;      // +0x16
    unsigned short m_numSolverElemTemps;    // +0x18
    unsigned char m_whoIsMaster;            // +0x1a
    unsigned char pad1b;
    void* m_runtime;                        // +0x1c
    unsigned short m_runtimeSize;           // +0x20
    unsigned short m_slaveIndex;            // +0x22
    int pad24[3];
};

struct hkConstraintInfo {
    int m_maxSizeOfSchema;
    int m_sizeOfSchemas;
    int m_numSolverResults;
    int m_numSolverElemTemps;
};

struct hkpSimulationIsland {
    int pad0[2];
    hkConstraintInfo m_constraintInfo;      // +0x08
    int pad18;
    int m_numConstraints;                   // +0x1c
    int pad20;
    unsigned char pad24[3];
    unsigned char m_flags;                  // +0x27
};

struct hkpConstraintInstance {
    virtual ~hkpConstraintInstance();
    unsigned short m_memSizeAndFlags;       // +0x04
    short m_referenceCount;                 // +0x06
    hkpSimulationIsland* m_owner;           // +0x08
    int m_data;                             // +0x0c
    void* m_constraintModifiers;            // +0x10
    int pad14[5];
    hkConstraintInternal* m_internal;       // +0x28
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};

template<class T> struct hkArray { T* m_data; int m_size; int m_capacity; };

struct hkpEntity {
    char pad0[0x6c];
    hkConstraintInternal* m_constraintsMaster;      // +0x6c
    unsigned short m_constraintsMasterSize;         // +0x70
    unsigned short m_constraintsMasterCap;
    hkArray<hkpConstraintInstance*> m_constraintsSlave; // +0x74
    hkArray<unsigned char> m_constraintRuntime;     // +0x80
};

// FUNCTION: 00adee90
void Phys_RemoveBroadPhaseEntry(hkpConstraintInstance* c)
{
    hkpSimulationIsland* island = c->m_owner;
    hkConstraintInternal* in = c->m_internal;
    { unsigned char& q = island->m_flags; q = (island->m_flags & 0xfd) | 1; }
    int sizeOfSchemas = in->m_sizeOfSchemas;
    int numSolverResults = in->m_numSolverResults;
    int numSolverElemTemps = in->m_numSolverElemTemps;
    if (c->m_internal != 0) {
        hkConstraintInfo& info = c->m_owner->m_constraintInfo;
        info.m_sizeOfSchemas -= sizeOfSchemas;
        info.m_numSolverResults -= numSolverResults;
        info.m_numSolverElemTemps -= numSolverElemTemps;
        hkConstraintInternal* ci = c->m_internal;
        ci->m_numSolverResults -= numSolverResults;
        ci->m_numSolverElemTemps -= numSolverElemTemps;
        ci->m_sizeOfSchemas -= sizeOfSchemas;
    }
    island->m_numConstraints--;
    c->m_owner = 0;

    {
        unsigned short idx = in->m_slaveIndex;
        hkpEntity* slave = in->m_entities[1 - in->m_whoIsMaster];
        hkArray<hkpConstraintInstance*>& a = slave->m_constraintsSlave;
        hkpConstraintInstance* last = a.m_data[a.m_size - 1];
        a.m_data[idx] = last;
        a.m_size--;
        last->m_internal->m_slaveIndex = idx;
    }

    hkpEntity* master = in->m_entities[in->m_whoIsMaster];
    int offset = 0;
    if (in->m_runtime != 0) {
        offset = -(int)in->m_runtimeSize;
        hkArray<unsigned char>& rt = master->m_constraintRuntime;
        unsigned char* src = (unsigned char*)in->m_runtime + in->m_runtimeSize;
        int n = rt.m_size - (int)(src - rt.m_data);
        hkMemMove(in->m_runtime, src, n);
        rt.m_size -= in->m_runtimeSize;
        in->m_runtime = 0;
    }

    hkpConstraintAtom* atom = in->m_atoms;
    while (atom->m_type >= 0x17) {
        hkpConstraintAtom* cur = atom;
        atom = atom->m_child;
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
        tm->deallocateChunk(cur, cur->m_modifierAtomSize, 0x2a);
    }
    in->m_constraint->m_constraintModifiers = 0;
    in->m_atoms = 0;
    c->m_internal = 0;

    int n = master->m_constraintsMasterSize;
    hkConstraintInternal* d = master->m_constraintsMaster;
    for (hkConstraintInternal* p = in; p < d + n - 1; p++) {
        *p = p[1];
        p->m_constraint->m_internal = p;
        p->m_runtime = p->m_runtime ? (char*)p->m_runtime + offset : 0;
    }
    master->m_constraintsMasterSize--;

    c->removeReference();
}
