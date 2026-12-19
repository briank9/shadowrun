// FUNCTION: 00b1a8d0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 10.5% exact sub esp 0x14, register allocation differs

struct hkArrayPtr {
    void** m_data;
    int m_size;
    unsigned int m_capacityAndFlags;

    void pushBack(void* elem) {
        if (m_size == (int)(m_capacityAndFlags & 0x3fffffff)) {
            typedef void (__cdecl *GrowFn)(hkArrayPtr*, int);
            ((GrowFn)0x00a4dc60)(this, 4);
        }
        m_data[m_size++] = elem;
    }
};

struct hkArrayByte {
    unsigned char* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
};

struct hkConstraintData {
    char pad_0[0x1c];
    unsigned char m_priority; // 0x1c
};

struct hkConstraintEdge {
    hkConstraintData* m_data; // 0x00
    unsigned int m_entityA;   // 0x04
    unsigned int m_entityB;   // 0x08
    char pad_c[0x24];
}; // size 0x30

struct hkConstraintWrap {
    char pad_0[0x28];
    hkConstraintEdge* m_edge; // 0x28
};

struct hkEntity {
    char pad_0[0x68];
    unsigned short m_islandIndex; // 0x68
    char pad_6a[2];
    hkConstraintEdge* m_masterConstraints; // 0x6c
    unsigned short m_numMasterConstraints; // 0x70
    char pad_72[2];
    hkConstraintWrap** m_slaveConstraints; // 0x74
    int m_numSlaveConstraints; // 0x78
    char pad_7c[0x2c];
    char m_motionType; // 0xa8
    char pad_a9[7];
    char m_motionState[0x40]; // 0xb0
    char m_savedMotionState[0x40]; // 0xf0
};

typedef void (__cdecl *SlerpPoseFn)(void* saved, float t, void* out);
typedef void (__cdecl *SolveEntityFn)(hkEntity* e, int prio, int a1, float t, unsigned char* states, hkArrayByte* stateArr);
typedef void (__cdecl *SortFn)(void** data, int lo, int hi, void* cmp);

static SlerpPoseFn const SlerpPose = (SlerpPoseFn)0x00b3f820;
static SolveEntityFn const SolveEntity = (SolveEntityFn)0x00b1a360;
static SortFn const SortConstraints = (SortFn)0x00b1d9f0;
static SortFn const SortEntities = (SortFn)0x00b1dae0;

static inline void ensureInterpolated(hkEntity* e, float t, unsigned char* states) {
    unsigned char& s = states[e->m_islandIndex];
    if (s == 0) {
        s = 1;
        SlerpPose(e->m_savedMotionState, t, e->m_motionState);
    }
}

extern "C" void __cdecl hk_00b1a8d0(
    int a1,
    int minPriority,
    float t,
    hkArrayPtr* inEntities,
    hkArrayByte* states,
    hkArrayPtr* outEntities,
    hkArrayPtr* outConstraints)
{
    for (int i = 0; i < inEntities->m_size; i++) {
        hkEntity* e = (hkEntity*)inEntities->m_data[i];
        ensureInterpolated(e, t, states->m_data);
        states->m_data[e->m_islandIndex] = 8;
        SolveEntity(e, minPriority, a1, t, states->m_data, states);

        for (int j = 0; j < (int)e->m_numMasterConstraints; j++) {
            hkConstraintEdge* edge = &e->m_masterConstraints[j];
            if ((int)edge->m_data->m_priority >= minPriority) {
                hkEntity* other = (hkEntity*)(edge->m_entityB ^ edge->m_entityA ^ (unsigned int)e);
                if (other->m_motionType == 7) {
                    outConstraints->pushBack(edge->m_data);
                } else if (states->m_data[other->m_islandIndex] != 8) {
                    outConstraints->pushBack(edge->m_data);
                    if (states->m_data[other->m_islandIndex] < 2) {
                        outEntities->pushBack(other);
                        ensureInterpolated(other, t, states->m_data);
                        states->m_data[other->m_islandIndex] = 2;
                    }
                }
            }
        }

        int startConstraints = outConstraints->m_size;
        int startEntities = outEntities->m_size;

        for (int j = 0; j < e->m_numSlaveConstraints; j++) {
            hkConstraintEdge* edge = e->m_slaveConstraints[j]->m_edge;
            if ((int)edge->m_data->m_priority >= minPriority) {
                hkEntity* other = (hkEntity*)(edge->m_entityB ^ edge->m_entityA ^ (unsigned int)e);
                if (other->m_motionType == 7) {
                    outConstraints->pushBack(edge->m_data);
                } else if (states->m_data[other->m_islandIndex] != 8) {
                    outConstraints->pushBack(edge->m_data);
                    if (states->m_data[other->m_islandIndex] < 2) {
                        outEntities->pushBack(other);
                        ensureInterpolated(other, t, states->m_data);
                        states->m_data[other->m_islandIndex] = 2;
                    }
                }
            }
        }

        int nConstraints = outConstraints->m_size - startConstraints;
        if (nConstraints > 1) {
            SortConstraints(outConstraints->m_data + startConstraints, 0, nConstraints - 1, (void*)0x00b19430);
        }
        int nEntities = outEntities->m_size - startEntities;
        if (nEntities > 1) {
            SortEntities(outEntities->m_data + startEntities, 0, nEntities - 1, (void*)0x00b19410);
        }
    }
}
