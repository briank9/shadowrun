// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// STATUS: 5.8% (was 4.5% with /EHs-c-; /EHsc raises insn 11->36%); RTM no change; needs rewrite: orig frame and esp,-8 / 0xb4
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkThreadMemory {
    void* __thiscall onStackOverflow(int n);
    void __thiscall onStackUnderflow(void* p);
    struct Vtbl {
        void* pad[5];
        void* (__thiscall *onStackOverflow)(hkThreadMemory*, int);
        void (__thiscall *onStackUnderflow)(hkThreadMemory*, void*);
    };
    Vtbl* vtbl;
    char pad04[0x1c];
    char* m_stack;
    char* m_stackEnd;
    char* m_stackBase;
    char* m_stackTop;
    char pad30[0x58 - 0x30];
    void* m_freeList4;
    int m_freeCount4;
    char pad60[0xb0 - 0x60];
    void* m_freeList15;
    int m_freeCount15;
    __forceinline void* stackAlloc(int nbytes) {
        int size = (nbytes + 0xf) & ~0xf;
        char* p = m_stack;
        if (p + size > m_stackTop) return vtbl->onStackOverflow(this, size);
        m_stack = p + size;
        return p;
    }
    __forceinline void stackFree(void* p) {
        m_stack = (char*)p;
        if (m_stack == m_stackBase) vtbl->onStackUnderflow(this, p);
    }
    void* __thiscall allocBucket(int b);
    void* __thiscall allocSized(int sz, int b);
    void __thiscall freeSized(void* p, int sz, int b);
};

extern unsigned long g_tlsThreadMem;   // 0x0195b754
extern unsigned long g_tlsMonitor;     // 0x0195b8f8

struct MonitorStream {
    char pad0[4];
    struct Entry { const char* tag; float val; };
    Entry* m_cur;
    char pad8[4];
    Entry* m_end;
};

__forceinline hkThreadMemory* GetThreadMem() {
    return (hkThreadMemory*)TlsGetValue(g_tlsThreadMem);
}

__forceinline void MonPush(const char* name, float val) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
    MonitorStream::Entry* e = s->m_cur;
    if (e < s->m_end) {
        e->tag = name;
        e->val = val;
        s->m_cur = e + 1;
    }
}

struct RowRef {
    void* row;
    unsigned short idxA;
    unsigned short idxB;
};

struct LocalRowArray {
    RowRef* m_data;
    int m_size;
    int m_capacityAndFlags;
    LocalRowArray(int cap) {
        m_size = 0;
        hkThreadMemory* tm = GetThreadMem();
        m_data = (RowRef*)tm->stackAlloc(cap * 8 + 16);
        m_capacityAndFlags = cap | 0x80000000;
    }
    ~LocalRowArray() {
        hkThreadMemory* tm = GetThreadMem();
        tm->stackFree(m_data);
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            tm->freeSized(m_data, (m_capacityAndFlags & 0x3fffffff) * 8, 0x15);
        }
    }
    __forceinline void push(void* r, unsigned packed) {
        RowRef* dst = &m_data[m_size++];
        *(unsigned*)dst = (unsigned)r;
        *((unsigned*)dst + 1) = packed;
    }
};

struct PointerMap {
    void* m_elem;
    int m_numElems;
    int m_hashMod;
    void __thiscall init(void* mem, int bytes);
    void __thiscall insert(int key, int val);
    unsigned short __thiscall find(int key, int defVal);
    void __thiscall cleanup();
};

struct ConstraintData {
    int f00;
    int f04;
    int f08;
    int f0c;
    unsigned short f10;
    unsigned short f12;
    unsigned short f14;
    unsigned short f16;
    unsigned short f18;
    unsigned short f1a;
    int f1c;
    unsigned short f20;
};

struct Entity {
    char pad0[0x64];
    int m_solverDataOffset;
    char pad68[4];
    unsigned char* m_constraints;
    unsigned short m_numConstraints;
};

struct Island {
    char pad0[0x10];
    int m_numJacobians;
    char pad14[8];
    int m_numConstraints;
    char pad20[0x4c - 0x20];
    Entity** m_entities;
    int m_numEntities;
};

struct BuildInfo {
    char pad0[0x20];
    int m_base;
    int m_end;
    int m_cur;
    int m_cur2;
    unsigned int m_size;
    unsigned int m_jacSize;
    char pad38[0x48 - 0x38];
    unsigned short m_numEntities;
    char pad4a[2];
    bool m_allActive;
    bool m_hasInactive;
};

struct BatchElem {
    ConstraintData* data;
    int f04;
    int f08;
    int f0c;
    unsigned short f10;
    unsigned short f12;
    unsigned short f14;
    unsigned short f16;
};

struct BatchNode {
    BatchNode* next;
    BuildInfo* info;
    int base;
    unsigned int startOff;
    unsigned int endOff;
    int count;
    BatchElem elems[144];
};

struct GroupNode {
    GroupNode* next;
    BuildInfo* info;
    int base;
    unsigned int startOff;
    unsigned int jacStartOff;
    unsigned int byteSize;
    unsigned int jacByteSize;
    unsigned char isLast;
    unsigned char pad1d;
    unsigned short groupCount;
    GroupNode* nextGroup;
};

struct OutList {
    BatchNode* head;
    int count;
    void** flags;
    int numFlags;
};

__forceinline BatchNode* AllocBatchNode() {
    hkThreadMemory* tm = GetThreadMem();
    BatchNode* n = (BatchNode*)tm->m_freeList15;
    if (n) {
        tm->m_freeCount15--;
        tm->m_freeList15 = n->next;
    } else {
        n = (BatchNode*)tm->allocBucket(0xf);
    }
    if (n) {
        n->count = 0;
        n->endOff = 0;
        n->next = 0;
    }
    return n;
}

__forceinline GroupNode* AllocGroupNode() {
    hkThreadMemory* tm = GetThreadMem();
    GroupNode* n = (GroupNode*)tm->m_freeList4;
    if (n) {
        tm->m_freeCount4--;
        tm->m_freeList4 = n->next;
    } else {
        n = (GroupNode*)tm->allocBucket(4);
    }
    if (n) {
        n->next = 0;
        n->isLast = 0;
        n->groupCount = 0;
        n->nextGroup = 0;
    }
    return n;
}

// FUNCTION: 00adb4e0
void __cdecl Havok_SolveBatchedRows(Island* island, char singlePass, BuildInfo* info, OutList* outBatches, GroupNode** outGroups)
{
    int numEntities = island->m_numEntities;
    Entity** entities = island->m_entities;
    Entity** entitiesEnd = entities + numEntities;

    LocalRowArray normalRows(island->m_numConstraints);
    LocalRowArray highRows(island->m_numConstraints);
    LocalRowArray flagRows(island->m_numConstraints);

    int hashCap = 0x40;
    bool allActive = true;
    if (numEntities > 0x40) {
        do { hashCap *= 2; } while (hashCap < numEntities);
    }
    hkThreadMemory* tm = GetThreadMem();
    void* mapMem = tm->stackAlloc(hashCap * 16 + 16);
    PointerMap map;
    map.init(mapMem, hashCap * 16);
    for (int i = 0; i < numEntities; ++i) {
        map.insert((int)entities[i], i);
    }

    int offset = 0x80;
    short entIdx = 0;
    for (Entity** ep = entities; ep < entitiesEnd; ++ep) {
        Entity* ent = *ep;
        if (offset != ent->m_solverDataOffset) {
            ent->m_solverDataOffset = offset;
        }
        unsigned char* c = ent->m_constraints;
        offset += 0x80;
        unsigned char* cEnd = c + (unsigned int)ent->m_numConstraints * 0x30;
        for (; c < cEnd; c += 0x30) {
            unsigned short pair[2];
            int side = c[0x1a];
            int other = 1 - side;
            pair[side] = entIdx;
            int otherEnt = *(int*)(c + 4 + other * 4);
            pair[other] = map.find(otherEnt, 0xffff);
            allActive = allActive && (c[0x1b] != 0);
            unsigned packed = *(unsigned*)pair;
            if ((c[0x12] & 3) != 0) flagRows.push(c, packed);
            if (c[0x13] < 3) normalRows.push(c, packed);
            else highRows.push(c, packed);
        }
        ++entIdx;
    }

    map.cleanup();
    GetThreadMem()->stackFree(mapMem);

    MonPush("MiNumEntities", (float)numEntities);
    MonPush("MiNumConstraints", (float)island->m_numConstraints);
    MonPush("MiNumJacobians", (float)island->m_numJacobians);

    bool hasInactive = !allActive;
    info->m_hasInactive = hasInactive;
    info->m_allActive = hasInactive;
    bool emitGroups = !hasInactive;

    unsigned int curOff = info->m_size;
    unsigned int curJacOff = info->m_jacSize;

    int passIdx = -1;
    int lastGroupPass = -1;
    unsigned short* pGroupCount = (unsigned short*)(outGroups + 1);
    *pGroupCount = 0;

    BatchNode* prevBatch = 0;
    GroupNode* prevGroup = 0;
    GroupNode* groupRunStart = 0;
    GroupNode* curGroupHead = 0;
    int batchCount = 0;

    hkThreadMemory* tm2 = GetThreadMem();
    RowRef* buf = (RowRef*)tm2->stackAlloc(0x490);
    int* entityPass = (int*)GetThreadMem()->stackAlloc(numEntities * 4 + 16);

    for (int listIdx = 0; listIdx < 2; ++listIdx) {
        LocalRowArray* arr = (listIdx == 0) ? &normalRows : &highRows;
        if (listIdx == 0) prevBatch = 0;
        while (arr->m_size != 0) {
            RowRef* base = arr->m_data;
            for (int i = 0; i < numEntities; ++i) entityPass[i] = 0;
            int step = 1;
            ++passIdx;
            RowRef* cur = base;
            RowRef* end = base + arr->m_size;
            RowRef* write = base;

            while (cur < end) {
                int dummy = 0;
                int* pa = (cur->idxA == 0xffff) ? &dummy : &entityPass[cur->idxA];
                int* pb = (cur->idxB == 0xffff) ? &dummy : &entityPass[cur->idxB];

                if (batchCount == 0x90) {
                    unsigned int startOff = curOff;
                    BatchNode* b = AllocBatchNode();
                    if (!prevBatch) { outBatches->head = b; outBatches->count = 0; }
                    else { prevBatch->next = b; prevBatch->endOff = curOff; }
                    outBatches->count++;
                    b->info = info;
                    b->count = 0x90;
                    b->base = info->m_base;
                    b->startOff = curOff;
                    for (int k = 0; k < 0x90; ++k) {
                        ConstraintData* cd = (ConstraintData*)buf[k].row;
                        BatchElem* e = &b->elems[k];
                        e->data = cd;
                        e->f10 = cd->f10;
                        e->f04 = cd->f04 + 0xb0;
                        e->f08 = cd->f08 + 0xb0;
                        e->f0c = cd->f1c;
                        e->f12 = cd->f20;
                        e->f14 = buf[k].idxA + 1;
                        e->f16 = buf[k].idxB + 1;
                        curOff += cd->f14;
                        curJacOff += (unsigned int)cd->f18 * 4;
                    }
                    curOff += 0x10;
                    curJacOff = (curJacOff + 0xf) & ~0xf;
                    b->endOff = curOff;
                    batchCount = 0;
                    prevBatch = b;
                    if (emitGroups) {
                        GroupNode* g = AllocGroupNode();
                        if (prevGroup) prevGroup->next = g;
                        if (passIdx != lastGroupPass) {
                            if (passIdx == 0) *outGroups = g;
                            if (prevGroup) {
                                unsigned short gc = *pGroupCount;
                                for (GroupNode* q = groupRunStart; q && q != curGroupHead; q = q->next) {
                                    q->groupCount = gc;
                                    q->nextGroup = curGroupHead;
                                }
                                prevGroup->isLast = 1;
                                pGroupCount = &prevGroup->groupCount;
                            }
                            groupRunStart = curGroupHead;
                            curGroupHead = g;
                            lastGroupPass = passIdx;
                        }
                        (*pGroupCount)++;
                        g->info = info;
                        g->base = info->m_base;
                        g->startOff = startOff;
                        g->jacStartOff = curJacOff;
                        g->byteSize = curOff - startOff;
                        g->jacByteSize = 0;
                        prevGroup = g;
                    }
                    step += emitGroups ? 1 : 0;
                }

                if (singlePass && step > 1) {
                    while (cur < end) { *write++ = *cur++; }
                    break;
                }

                if ((*pa == 0 || *pa == step) && (*pb == 0 || *pb == step)) {
                    buf[batchCount++] = *cur;
                    *pa = step;
                    *pb = step;
                } else {
                    *write++ = *cur;
                }
                ++cur;
            }

            if (batchCount != 0) {
                unsigned int startOff = curOff;
                unsigned int startJac = curJacOff;
                BatchNode* b = AllocBatchNode();
                if (!prevBatch) { outBatches->head = b; outBatches->count = 0; }
                else { prevBatch->next = b; prevBatch->endOff = curOff; }
                outBatches->count++;
                b->info = info;
                b->count = batchCount;
                b->base = info->m_base;
                b->startOff = curOff;
                for (int k = 0; k < batchCount; ++k) {
                    ConstraintData* cd = (ConstraintData*)buf[k].row;
                    BatchElem* e = &b->elems[k];
                    e->data = cd;
                    e->f10 = cd->f10;
                    e->f04 = cd->f04 + 0xb0;
                    e->f08 = cd->f08 + 0xb0;
                    e->f0c = cd->f1c;
                    e->f12 = cd->f20;
                    e->f14 = buf[k].idxA + 1;
                    e->f16 = buf[k].idxB + 1;
                    curOff += cd->f14;
                    curJacOff += (unsigned int)cd->f18 * 4;
                }
                curOff += 0x10;
                curJacOff = (curJacOff + 0xf) & ~0xf;
                b->endOff = curOff;
                batchCount = 0;
                prevBatch = b;
                if (emitGroups) {
                    GroupNode* g = AllocGroupNode();
                    if (prevGroup) prevGroup->next = g;
                    if (passIdx != lastGroupPass) {
                        if (passIdx == 0) *outGroups = g;
                        if (prevGroup) {
                            unsigned short gc = *pGroupCount;
                            for (GroupNode* q = groupRunStart; q && q != curGroupHead; q = q->next) {
                                q->groupCount = gc;
                                q->nextGroup = curGroupHead;
                            }
                            prevGroup->isLast = 1;
                            pGroupCount = &prevGroup->groupCount;
                        }
                        groupRunStart = curGroupHead;
                        curGroupHead = g;
                        lastGroupPass = passIdx;
                    }
                    (*pGroupCount)++;
                    g->info = info;
                    g->base = info->m_base;
                    g->startOff = startOff;
                    g->jacStartOff = startJac;
                    g->byteSize = curOff - startOff;
                    g->jacByteSize = curJacOff - startJac;
                    prevGroup = g;
                }
            }

            arr->m_size = (int)(write - base);
        }
    }

    if (emitGroups) {
        unsigned short gc = *pGroupCount;
        for (GroupNode* q = groupRunStart; q && q != curGroupHead; q = q->next) {
            q->groupCount = gc;
            q->nextGroup = curGroupHead;
        }
        prevGroup->isLast = 1;
        int steps = (info->m_numEntities >> 6) + 1;
        info->m_end = (info->m_numEntities + 1) * 0x80 + info->m_base;
        info->m_cur = steps;
        info->m_cur2 = steps;
    }

    outBatches->numFlags = 0;
    outBatches->flags = 0;
    if (flagRows.m_size != 0) {
        int n = flagRows.m_size;
        void** f = (void**)GetThreadMem()->allocSized(n * 4, 3);
        outBatches->numFlags = n;
        outBatches->flags = f;
        for (int i = 0; i < n; ++i) f[i] = flagRows.m_data[i].row;
    }

    GetThreadMem()->stackFree(entityPass);
    GetThreadMem()->stackFree(buf);
}
