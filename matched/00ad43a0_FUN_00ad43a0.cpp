// STATUS: 6.7% full structure recovered (x87, hkThreadMemory stack, hkInplaceArray256, hkBool, hkMonitorStream), 16-byte frame shift and regalloc differ
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x0195b754
extern unsigned long g_hkMonitorStreamTls;  // 0x0195b8f8

struct hkThreadMemory {
    char pad00[0x1c];       // vptr is at +0x00 (4 bytes) -> pad00 ends at +0x20
    char* m_stackCurrent;   // +0x20
    char* m_stackStart;     // +0x24
    char* m_stackFirst;     // +0x28
    char* m_stackEnd;       // +0x2c

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* onStackOverflow(int nbytes);   // +0x14
    virtual void onStackUnderflow(void* p);      // +0x18

    void deallocateChunk(void* p, int nbytes, int cls); // 0xa49ce0

    static hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }

    int getStackSize() const {
        return (int)(m_stackEnd - m_stackCurrent);
    }

    void* allocateStack(int nbytes) {
        int aligned = (nbytes + 16) & ~15;
        char* cur = m_stackCurrent;
        char* next = cur + aligned;
        if ((unsigned int)next <= (unsigned int)m_stackEnd) {
            m_stackCurrent = next;
            return cur;
        }
        return onStackOverflow(aligned);
    }

    void shrinkStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackFirst) {
            onStackUnderflow(p);
        }
    }
};

struct hkMonitorStream {
    char pad00[0x04];
    void* m_end;          // +0x04
    char pad08[0x04];
    void* m_capacityEnd;  // +0x0c

    static hkMonitorStream& getInstance() {
        return *(hkMonitorStream*)TlsGetValue(g_hkMonitorStreamTls);
    }

    struct Counter {
        const char* m_name;
        float m_value;
    };

    void addValue(const char* name, float value) {
        Counter* c = (Counter*)m_end;
        if (c < (Counter*)m_capacityEnd) {
            c->m_name = name;
            c->m_value = value;
            m_end = c + 1;
        }
    }
};

struct __declspec(align(16)) hkInplaceArray256 {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_storage[256];

    hkInplaceArray256() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = 0x80000100;
    }
    ~hkInplaceArray256() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            int n = cap & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * (int)sizeof(void*), 0x15);
        }
    }
    void pushBack(void* elem) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            void Buffer_GrowDoubleCopy(void*, int);
            Buffer_GrowDoubleCopy(this, 4);
        }
        m_data[m_size++] = elem;
    }
};

struct hkVector4 {
    float x, y, z, w;
};

struct hkSolverBody {
    unsigned char m_type;
    unsigned char m_flags;
    char pad02[0x0e];
    hkVector4 m_v0; // +0x10
    hkVector4 m_v1; // +0x20
    hkVector4 m_v2; // +0x30
    hkVector4 m_v3; // +0x40
    hkVector4 m_v4; // +0x50
    hkVector4 m_v5; // +0x60
    hkVector4 m_v6; // +0x70
};

struct ConstraintData {
    char pad00[0x24];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void vf24(void* query); // +0x24
    void* m_atom; // +0x28
};

struct Constraint {
    char pad00[0x0c];
    ConstraintData* m_data; // +0x0c
    char pad10[0x04];
    struct Entity* m_entityA; // +0x14
    struct Entity* m_entityB; // +0x18
};

struct ConstraintEntry {
    Constraint* m_constraint;    // +0x00
    Entity* m_entityA;           // +0x04
    Entity* m_entityB;           // +0x08
    short* m_atoms;              // +0x0c
    unsigned short m_atomsSize;  // +0x10
    unsigned char m_flags;       // +0x12
    unsigned char m_priority;    // +0x13
    char pad14[0x08];
    int m_runtime;               // +0x1c
    char pad20[0x10];
}; // size 0x30

struct Entity {
    char pad00[0x18];
    void* m_motion;             // +0x18
    char pad1c[0x48];
    int m_solverBodyOffset;     // +0x64
    char pad68[0x04];
    ConstraintEntry* m_entries; // +0x6c
    unsigned short m_numEntries;// +0x70
    char pad72[0x3e];
    char m_motionData[4];       // +0xb0
};

struct SolverQuery {
    char pad00[0x30];
    int m_bodyA;        // +0x30
    int m_bodyB;        // +0x34
    int m_motionA;      // +0x38
    int m_motionB;      // +0x3c
    char pad40[0x08];
    Constraint* m_constraint; // +0x48
    int m_runtime;      // +0x4c
    unsigned int m_idxA;// +0x50
    unsigned int m_idxB;// +0x54
    int m_runtime2;     // +0x58
};

struct SolverParams {
    char pad00[0x08];
    int m_maxSchemaChunk; // +0x08
    int m_maxAtomSize;    // +0x0c
    int m_numJacobians;   // +0x10
    int m_numResults;     // +0x14
};

extern void Buffer_GrowDoubleCopy(void* arr, int elemSize); // 0xa4dc60
extern unsigned char* Joints_UpdateTransformsByType(int p1, Entity** entities, int numEntities, int type, void* out); // 0xad7790
extern void Constraint_ComputeJacobianTerms(ConstraintData* data, SolverQuery* query, void* atom); // 0xade4b0
struct hkBool {
    unsigned char m_bool;
    hkBool(bool b) : m_bool(b) {}
};
extern void Anim_EvaluateBoneTracks(short* atoms, SolverQuery* query, hkBool flag, char** schemaOut); // 0xbf06c0
extern void FUN_00be6010(short* atoms, unsigned int atomsSize, SolverQuery* query, char** schemaOut); // 0xbe6010
extern int Img_BlendPixelRows(int p2, char* schema, char* bodies, float* results); // 0xbfc200
extern void FUN_00c18080(int p2, float* results, char* schema, char* bodies); // 0xc18080
extern int FUN_00ad7d80(int p2, int p1, void* bodyData, Entity** entities, int numEntities, int type); // 0xad7d80

// FUNCTION: 00ad43a0
int FUN_00ad43a0(int param_1, int param_2, SolverQuery* param_3, SolverParams* param_4, Entity** param_5, int param_6) {
    int resultsSize = param_4->m_numResults * 4 + 8;
    int ret = 0;
    char* extraBuf = 0;
    char* overflowBuf = 0;

    int avail = hkThreadMemory::getInstance().getStackSize() - 0x10;
    char* baseBuf = (char*)hkThreadMemory::getInstance().allocateStack(avail);
    char* bufEnd = baseBuf + avail;
    int bodiesSize = param_6 * 0x80 + 0x90;

    char* curBuf = baseBuf;
    char* bodyPtr = curBuf;
    char* schemaPtr = curBuf + bodiesSize;
    char* schemaEnd = schemaPtr + param_4->m_maxAtomSize + 0x10;
    float* resultsPtr = (float*)schemaEnd;

    while ((char*)resultsPtr + resultsSize > bufEnd) {
        if (schemaPtr >= bufEnd) {
            int needed = (int)((char*)resultsPtr + resultsSize - baseBuf);
            curBuf = (char*)hkThreadMemory::getInstance().allocateStack(needed);
            extraBuf = curBuf;
            bufEnd = curBuf + needed;
            bodyPtr = curBuf;
            schemaPtr = curBuf + bodiesSize;
            schemaEnd = schemaPtr + param_4->m_maxAtomSize + 0x10;
            resultsPtr = (float*)schemaEnd;
        } else {
            int minChunk = param_4->m_maxSchemaChunk + 0x10;
            if (schemaEnd < bufEnd) {
                char* nb = (char*)hkThreadMemory::getInstance().allocateStack(resultsSize);
                extraBuf = nb;
                bufEnd = nb + resultsSize;
                resultsPtr = (float*)nb;
            } else {
                char* splitEnd = bufEnd - minChunk;
                int diff = (int)(splitEnd - schemaPtr);
                int pad = diff > 0 ? diff : 0;
                int nextSize = (minChunk - pad) + param_4->m_maxAtomSize;
                int total = nextSize + resultsSize;
                char* nb = (char*)hkThreadMemory::getInstance().allocateStack(total);
                extraBuf = nb;
                bufEnd = nb + total;
                if (diff < 0) {
                    overflowBuf = 0;
                    schemaEnd = schemaPtr + param_4->m_maxAtomSize + 0x10;
                    resultsPtr = (float*)schemaEnd;
                } else {
                    overflowBuf = nb;
                    resultsPtr = (float*)(nb + nextSize);
                }
            }
        }
    }
    hkSolverBody* bodies = (hkSolverBody*)bodyPtr;
    bodies->m_type = 1;
    bodies->m_flags = 1;
    bodies->m_v2.w = 0.0f; bodies->m_v2.z = 0.0f; bodies->m_v2.y = 0.0f; bodies->m_v2.x = 0.0f;
    bodies->m_v0.w = 0.0f; bodies->m_v0.z = 0.0f; bodies->m_v0.y = 0.0f; bodies->m_v0.x = 0.0f;
    bodies->m_v1.w = 0.0f; bodies->m_v1.z = 0.0f; bodies->m_v1.y = 0.0f; bodies->m_v1.x = 0.0f;
    bodies->m_v3.w = 0.0f; bodies->m_v3.z = 0.0f; bodies->m_v3.y = 0.0f; bodies->m_v3.x = 0.0f;
    bodies->m_v4.x = 0.0f; bodies->m_v4.y = 0.0f; bodies->m_v4.z = 0.0f; bodies->m_v4.w = 0.0f;
    bodies->m_v5.x = 0.0f; bodies->m_v5.y = 0.0f; bodies->m_v5.z = 0.0f; bodies->m_v5.w = 0.0f;
    bodies->m_v6.x = 0.0f; bodies->m_v6.y = 0.0f; bodies->m_v6.z = 0.0f; bodies->m_v6.w = 0.0f;

    int offset = 0x80;
    for (int i = 0; i < param_6; ++i) {
        if (offset != param_5[i]->m_solverBodyOffset) {
            param_5[i]->m_solverBodyOffset = offset;
        }
        offset += 0x80;
    }

    void* bodyData = bodyPtr + 0x80;
    unsigned char* last = Joints_UpdateTransformsByType(param_1, param_5, param_6, 0xa0, bodyData);
    *last = 2;

    for (int i = 0; i < param_4->m_numResults; ++i) {
        resultsPtr[i] = 0.0f;
    }

    char* writePtr = schemaPtr;
    char* writeLimit = schemaEnd;
    {
        hkInplaceArray256 deferred;

        Entity** entIt = param_5;
        Entity** entEnd = param_5 + param_6;
        for (; entIt < entEnd; ++entIt) {
            Entity* ent = *entIt;
            ConstraintEntry* entry = ent->m_entries;
            ConstraintEntry* entryEnd = entry + ent->m_numEntries;
            for (; entry < entryEnd; ++entry) {
                if (entry->m_flags & 5) {
                    param_3->m_constraint = entry->m_constraint;
                    param_3->m_runtime = entry->m_runtime;
                    Entity* a = entry->m_constraint->m_entityA;
                    Entity* b = entry->m_constraint->m_entityB;
                    param_3->m_bodyA = (int)(bodyPtr + a->m_solverBodyOffset);
                    param_3->m_bodyB = (int)(bodyPtr + b->m_solverBodyOffset);
                    param_3->m_motionA = (int)a->m_motion;
                    param_3->m_motionB = (int)b->m_motion;
                    if (entry->m_flags & 1) {
                        Constraint_ComputeJacobianTerms(entry->m_constraint->m_data, param_3, entry->m_constraint->m_data->m_atom);
                    }
                    if (entry->m_flags & 4) {
                        entry->m_constraint->m_data->vf24(param_3);
                    }
                }
                if (entry->m_priority < 3) {
                    if (writePtr >= writeLimit) {
                        *(int*)(writePtr + 4) = (int)(overflowBuf - writePtr);
                        *(float*)writePtr = (float)((double)(*(float*)writePtr) + 1.1920928955078125e-07);
                        *(unsigned char*)writePtr = 2;
                        writePtr = overflowBuf;
                        writeLimit = (char*)0xffffffff;
                    }
                    Entity* a = entry->m_entityA;
                    Entity* b = entry->m_entityB;
                    param_3->m_bodyA = (int)(bodyPtr + a->m_solverBodyOffset);
                    param_3->m_bodyB = (int)(bodyPtr + b->m_solverBodyOffset);
                    param_3->m_motionA = (int)a->m_motionData;
                    param_3->m_motionB = (int)b->m_motionData;
                    param_3->m_constraint = entry->m_constraint;
                    param_3->m_runtime = entry->m_runtime;
                    param_3->m_idxA = (unsigned short)((unsigned int)a->m_solverBodyOffset >> 7);
                    param_3->m_idxB = (unsigned short)((unsigned int)b->m_solverBodyOffset >> 7);
                    param_3->m_runtime2 = param_3->m_runtime;
                    if (*entry->m_atoms == 0x16) {
                        Anim_EvaluateBoneTracks(entry->m_atoms, param_3, hkBool(true), &writePtr);
                    } else {
                        FUN_00be6010(entry->m_atoms, entry->m_atomsSize, param_3, &writePtr);
                    }
                } else {
                    deferred.pushBack(entry);
                }
            }
        }

        for (int i = 0; i < deferred.m_size; ++i) {
            ConstraintEntry* entry = (ConstraintEntry*)deferred.m_data[i];
            if (writePtr >= writeLimit) {
                *(int*)(writePtr + 4) = (int)(overflowBuf - writePtr);
                *(float*)writePtr = (float)((double)(*(float*)writePtr) + 1.1920928955078125e-07);
                *(unsigned char*)writePtr = 2;
                writePtr = overflowBuf;
                writeLimit = (char*)0xffffffff;
            }
            Entity* a = entry->m_entityA;
            Entity* b = entry->m_entityB;
            param_3->m_bodyA = (int)(bodyPtr + a->m_solverBodyOffset);
            param_3->m_bodyB = (int)(bodyPtr + b->m_solverBodyOffset);
            param_3->m_motionA = (int)a->m_motionData;
            param_3->m_motionB = (int)b->m_motionData;
            param_3->m_constraint = entry->m_constraint;
            param_3->m_runtime = entry->m_runtime;
            param_3->m_idxA = (unsigned short)((unsigned int)a->m_solverBodyOffset >> 7);
            param_3->m_idxB = (unsigned short)((unsigned int)b->m_solverBodyOffset >> 7);
            param_3->m_runtime2 = param_3->m_runtime;
            if (*entry->m_atoms == 0x16) {
                Anim_EvaluateBoneTracks(entry->m_atoms, param_3, hkBool(true), &writePtr);
            } else {
                FUN_00be6010(entry->m_atoms, entry->m_atomsSize, param_3, &writePtr);
            }
        }

        *(int*)writePtr = 0;
    }
    int blendRes = Img_BlendPixelRows(param_2, schemaPtr, bodyPtr, resultsPtr);

    hkMonitorStream& ms1 = hkMonitorStream::getInstance();
    hkMonitorStream::Counter* c1 = (hkMonitorStream::Counter*)ms1.m_end;
    if (c1 < (hkMonitorStream::Counter*)ms1.m_capacityEnd) {
        c1->m_name = "MiNumJacobians";
        c1->m_value = (float)param_4->m_numJacobians;
        ms1.m_end = c1 + 1;
    }
    hkMonitorStream& ms2 = hkMonitorStream::getInstance();
    hkMonitorStream::Counter* c2 = (hkMonitorStream::Counter*)ms2.m_end;
    if (c2 < (hkMonitorStream::Counter*)ms2.m_capacityEnd) {
        c2->m_name = "MiNumEntities";
        c2->m_value = (float)param_6;
        ms2.m_end = c2 + 1;
    }

    if (blendRes == 1) {
        FUN_00c18080(param_2, resultsPtr, schemaPtr, bodyPtr);
        ret = FUN_00ad7d80(param_2, param_1, bodyData, param_5, param_6, 0xa0);
    }

    if (extraBuf != 0) {
        hkThreadMemory::getInstance().shrinkStack(extraBuf);
    }
    hkThreadMemory::getInstance().shrinkStack(baseBuf);

    return ret;
}
