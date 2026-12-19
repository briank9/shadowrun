// STATUS: 9.4% full hkSimulationIsland::split structure recovered (hkUnionFind, hkThreadMemory stack, hkInplaceArray, narrowphase split), 8-byte frame shift and regalloc/early-return merging differ
// FLAGS: /O2 /Gy
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls; // 0x0195b754

struct hkThreadMemory {
    char pad00[0x1c];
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

    void* allocateChunk(int nbytes, int cls);            // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0

    static hkThreadMemory& getInstance() {
        return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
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

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    void _reserve(int numElem, int elemSize); // 0xa4dbe0
    void _pushBackReserve(int elemSize);      // 0xa4dc60
    void _shrink(int elemSize, void* extra, int flag); // 0xa4dd00
};

template <typename T, int N>
struct hkInplaceArray : hkArrayBase {
    T m_storage[N];

    hkInplaceArray() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = (int)(0x80000000u | (unsigned int)N);
    }
    ~hkInplaceArray() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            int n = cap & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * (int)sizeof(T), 0x15);
        }
    }
    T* data() { return (T*)m_data; }
    void pushBack(const T& elem) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            _pushBackReserve((int)sizeof(T));
        }
        data()[m_size++] = elem;
    }
    void setSize(int n) {
        if ((m_capacityAndFlags & 0x3fffffff) < n) {
            _reserve(n, (int)sizeof(T));
        }
        m_size = n;
    }
};

struct hkStackAlloc {
    int* m_data;
    int m_size;
    hkStackAlloc(int n) {
        m_data = (int*)hkThreadMemory::getInstance().allocateStack(n * 4);
    }
    ~hkStackAlloc() {
        hkThreadMemory::getInstance().shrinkStack(m_data);
    }
};

struct hkUnionFind {
    hkStackAlloc* m_parents; // +0x00
    int m_numNodes;             // +0x04

    void init(hkStackAlloc* buf, int numNodes);                        // 0xbdaa50
    void assignGroups(hkInplaceArray<int, 32>* groupSizes);               // 0xbdab80
    int moveLargestFirst(hkInplaceArray<int, 32>* groupSizes);            // 0xbdac00
    void mergeGroups(int** mapPtr, int newCount, hkInplaceArray<int, 32>* groupSizes); // 0xbdacf0
};

struct hkConstraintAtom {
    char pad00[0x03];
    unsigned char m_size; // +0x03
    char pad04[0x10];
    int m_entityA;        // +0x14
    int m_entityB;        // +0x18
};

struct hkConstraintInstance {
    char pad00[0x08];
    struct hkSimulationIsland* m_owner; // +0x08
    char pad0c[0x1c];
    struct hkConstraintGroup* m_internal; // +0x28
};

struct hkConstraintGroup {
    char pad00[0x14];
    short m_a; // +0x14
    short m_b; // +0x16
    short m_c; // +0x18
};

struct hkConstraintEntry {
    hkConstraintInstance* m_constraint; // +0x00
    char pad04[0x10];
    unsigned short m_a; // +0x14
    unsigned short m_b; // +0x16
    unsigned short m_c; // +0x18
    char pad1a[0x16];
}; // size 0x30

struct hkEntity {
    char pad00[0x10];
    char m_offset; // +0x10
    char pad11[0x57];
    short m_storageIndex; // +0x68
    char pad6a[0x02];
    hkConstraintEntry* m_constraints; // +0x6c
    unsigned short m_numConstraints;  // +0x70
    char pad72[0x1e];
    struct hkSimulationIsland* m_island; // +0x90
    char pad94[0x16];
    unsigned short m_deactivationA; // +0xaa
    unsigned short m_deactivationB; // +0xac
};

struct hkAction {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void getEntities(hkInplaceArray<hkEntity*, 16>* out); // +0x0c
    char pad04[0x08];
    hkSimulationIsland* m_island; // +0x0c
};

struct hkWorld {
    char pad00[0x20];
    hkSimulationIsland* m_fixedIsland; // +0x20
    char pad24[0x7c];
    int m_maxSolverConstraints; // +0xa0
    char pada4[0x29];
    unsigned char m_deactivationEnabled; // +0xcd
    char padce[0x20f];
    unsigned char m_deactPhaseA; // +0x2dd
    unsigned char m_deactPhaseB; // +0x2de
};

struct hkNarrowphase {
    int m_lastBlockSize; // +0x00
    hkArrayBase m_blocks; // +0x04 (+0x60 in island)
    int m_extra;          // +0x10 (+0x6c in island)

    int getBlockSize(int idx); // 0xb17ce0
    void pushEntry(void* entry); // 0xad07d0
    void removeEntry(void* entry); // 0xb17b70
};

struct hkSimulationIsland {
    char pad00[0x04];
    unsigned short m_size; // +0x04
    char pad06[0x02];
    int m_info; // +0x08
    int m_sumA; // +0x0c
    int m_sumB; // +0x10
    int m_sumC; // +0x14
    char pad18[0x04];
    int m_numConstraints; // +0x1c
    short m_storageIndex; // +0x20
    char pad22[0x02];
    unsigned char m_splitCounter; // +0x24
    char pad25[0x02];
    unsigned char m_flags27; // +0x27
    unsigned char m_flags28; // +0x28
    char pad29[0x13];
    hkAction** m_actions; // +0x3c
    int m_numActions;     // +0x40
    int m_capActions;     // +0x44
    char pad48[0x04];
    hkEntity** m_entities; // +0x4c
    int m_numEntities;     // +0x50
    int m_capEntities;     // +0x54
    char pad58[0x04];
    hkNarrowphase m_narrowphase; // +0x5c

    hkSimulationIsland(hkWorld* world); // 0xad1840
    void checkPairs(unsigned char* aborted, hkUnionFind* uf); // 0xad15d0
};

extern void Stats_AccumulateBounds(hkConstraintInstance* c, int* info); // 0xad0b20

// FUNCTION: 00acf250
void FUN_00acf250(hkSimulationIsland* self, hkWorld* world, hkArrayBase* islandsOut, hkArrayBase* recycledEntities) {
    int numEnt = self->m_numEntities;
    hkStackAlloc ufBuf(numEnt);
    hkUnionFind uf;
    uf.init(&ufBuf, self->m_numEntities);

    unsigned char aborted;
    self->checkPairs(&aborted, &uf);
    if (aborted != 0) {
        self->m_flags27 &= ~0x0c;
        return;
    }

    hkInplaceArray<int, 32> groupSizes;
    uf.assignGroups(&groupSizes);

    int numGroups = groupSizes.m_size;
    char* isActive = (char*)hkThreadMemory::getInstance().allocateStack(numGroups + 1);

    if ((self->m_flags27 & 0x0c) == 0) {
        if (world->m_maxSolverConstraints != 0) {
            int* costs = (int*)hkThreadMemory::getInstance().allocateStack(numGroups * 4);
            int* remap = (int*)hkThreadMemory::getInstance().allocateStack(numGroups * 4);
            for (int i = 0; i < numGroups; ++i) {
                remap[i] = 0;
                costs[i] = 0;
            }
            if (world->m_deactivationEnabled == 0) {
                for (int i = 0; i < self->m_numEntities; ++i) {
                    hkEntity* ent = self->m_entities[i];
                    int g = uf.m_parents->m_data[i];
                    remap[g] = 1;
                    int c = ent->m_numConstraints;
                    if (c == 0) c = 1;
                    costs[g] += c;
                }
            } else {
                for (int i = 0; i < self->m_numEntities; ++i) {
                    hkEntity* ent = self->m_entities[i];
                    int g = uf.m_parents->m_data[i];
                    unsigned int a = ent->m_deactivationB;
                    if ((unsigned int)world->m_deactPhaseB == ((int)a >> 14)) {
                        a = (int)a >> 7;
                    }
                    unsigned int b = ent->m_deactivationA;
                    if ((unsigned int)world->m_deactPhaseA == ((int)b >> 14)) {
                        b = (int)b >> 7;
                    }
                    unsigned int m = a & 0x7f;
                    if (m < (b & 0x7f)) m = b & 0x7f;
                    if (m < 6) remap[g] = 1;
                    int c = ent->m_numConstraints;
                    if (c == 0) c = 1;
                    costs[g] += c;
                }
            }
            for (int i = 0; i < numGroups; ++i) {
                if (remap[i] == 0) costs[i] = -1;
            }
            int newGroups = 0;
            for (int i = 0; i < numGroups; ++i) {
                int c = costs[i];
                if (c != -2) {
                    isActive[newGroups] = 0;
                    int gid = newGroups++;
                    remap[i] = gid;
                    if (c >= 0) {
                        for (int j = i + 1; j < numGroups; ++j) {
                            if (c + 10 >= world->m_maxSolverConstraints) break;
                            if (costs[j] >= 0) {
                                int combined = costs[j] + c;
                                if (combined < world->m_maxSolverConstraints) {
                                    isActive[gid] = 1;
                                    remap[j] = gid;
                                    costs[j] = -2;
                                    c = combined;
                                }
                            }
                        }
                    }
                }
            }
            uf.mergeGroups(&remap, newGroups, &groupSizes);
            hkThreadMemory::getInstance().shrinkStack(remap);
            hkThreadMemory::getInstance().shrinkStack(costs);
        }
    } else {
        if (world->m_deactivationEnabled == 0) {
            hkThreadMemory::getInstance().shrinkStack(isActive);
            return;
        }
        int* remap = (int*)hkThreadMemory::getInstance().allocateStack(numGroups * 4);
        for (int i = 0; i < numGroups; ++i) remap[i] = 0;
        for (int i = 0; i < self->m_numEntities; ++i) {
            hkEntity* ent = self->m_entities[i];
            unsigned int a = ent->m_deactivationB;
            if ((unsigned int)world->m_deactPhaseB == ((int)a >> 14)) {
                a = (int)a >> 7;
            }
            unsigned int b = ent->m_deactivationA;
            if ((unsigned int)world->m_deactPhaseA == ((int)b >> 14)) {
                b = (int)b >> 7;
            }
            unsigned int m = a & 0x7f;
            if (m < (b & 0x7f)) m = b & 0x7f;
            if (m < 6) remap[uf.m_parents->m_data[i]] = 1;
        }
        int nextId = 1;
        isActive[0] = 1;
        for (int i = 0; i < numGroups; ++i) {
            if (remap[i] == 0) {
                remap[i] = nextId;
                isActive[nextId] = 0;
                ++nextId;
            } else {
                remap[i] = 0;
            }
        }
        if (nextId > numGroups) {
            isActive[0] = 0;
        } else {
            uf.mergeGroups(&remap, nextId, &groupSizes);
        }
        hkThreadMemory::getInstance().shrinkStack(remap);
        if (groupSizes.m_size == 1) {
            hkThreadMemory::getInstance().shrinkStack(isActive);
            return;
        }
    }

    int largest = uf.moveLargestFirst(&groupSizes);
    char tmp = isActive[0];
    isActive[0] = isActive[largest];
    isActive[largest] = tmp;

    int firstSize = groupSizes.data()[0];
    int origNumEnt = self->m_numEntities;
    int finalGroups = groupSizes.m_size;
    if (finalGroups == 1) {
        hkThreadMemory::getInstance().shrinkStack(isActive);
        return;
    }

    hkSimulationIsland** islands = (hkSimulationIsland**)hkThreadMemory::getInstance().allocateStack(finalGroups * 4);
    self->m_flags27 = (self->m_flags27 & ~0x0c) | (isActive[0] ? 4 : 0);
    islands[0] = self;
    for (int i = 1; i < finalGroups; ++i) {
        void* mem = hkThreadMemory::getInstance().allocateChunk(0x70, 0x30);
        ((hkSimulationIsland*)mem)->m_size = 0x70;
        hkSimulationIsland* island = new (mem) hkSimulationIsland(world);
        island->m_flags28 = (island->m_flags28 & ~0x0a) | 5;
        island->m_flags27 = (island->m_flags27 & ~0x0c) | (isActive[i] ? 4 : 0);
        island->m_storageIndex = (short)islandsOut->m_size;
        if (islandsOut->m_size == (islandsOut->m_capacityAndFlags & 0x3fffffff)) {
            islandsOut->_pushBackReserve(4);
        }
        ((hkSimulationIsland**)islandsOut->m_data)[islandsOut->m_size++] = island;
        islands[i] = island;
        if ((island->m_capEntities & 0x3fffffff) < groupSizes.data()[i]) {
            ((hkArrayBase*)&island->m_entities)->_reserve(groupSizes.data()[i], 4);
        }
    }

    hkEntity** origEnts = self->m_entities;
    if (recycledEntities == 0) {
        self->m_numEntities = 0;
    } else {
        void* t1 = self->m_entities;
        self->m_entities = (hkEntity**)recycledEntities->m_data;
        recycledEntities->m_data = t1;
        int t2 = self->m_numEntities;
        self->m_numEntities = recycledEntities->m_size;
        recycledEntities->m_size = t2;
        int t3 = self->m_capEntities;
        self->m_capEntities = recycledEntities->m_capacityAndFlags;
        recycledEntities->m_capacityAndFlags = t3;
        self->m_numEntities = 0;
        if ((self->m_capEntities & 0x3fffffff) < groupSizes.data()[0]) {
            ((hkArrayBase*)&self->m_entities)->_reserve(groupSizes.data()[0], 4);
        }
    }

    for (int i = 0; i < origNumEnt; ++i) {
        hkSimulationIsland* dst = islands[ufBuf.m_data[i]];
        hkEntity* ent = origEnts[i];
        ent->m_island = dst;
        ent->m_storageIndex = (short)dst->m_numEntities;
        dst->m_entities[dst->m_numEntities++] = ent;
        if (dst != self) {
            hkConstraintEntry* ce = ent->m_constraints;
            for (int j = 0; j < ent->m_numConstraints; ++j, ++ce) {
                int info = self->m_info;
                self->m_numConstraints--;
                hkConstraintInstance* ci = ce->m_constraint;
                if (ci->m_internal != 0) {
                    self->m_sumA -= ce->m_a;
                    self->m_sumB -= ce->m_b;
                    self->m_sumC -= ce->m_c;
                    hkConstraintGroup* g = ci->m_internal;
                    g->m_b -= ce->m_b;
                    g->m_c -= ce->m_c;
                    g->m_a -= ce->m_a;
                }
                dst->m_numConstraints++;
                ci->m_owner = dst;
                Stats_AccumulateBounds(ci, &info);
            }
        }
    }

    hkSimulationIsland* fixedIsland = world->m_fixedIsland;
    int numActions = self->m_numActions;
    hkAction** actions = self->m_actions;
    self->m_numActions = 0;
    for (int i = 0; i < numActions; ++i) {
        hkAction* act = actions[i];
        if (act != 0) {
            hkInplaceArray<hkEntity*, 16> ents;
            act->getEntities(&ents);
            hkSimulationIsland* target = 0;
            for (int j = 0; j < ents.m_size; ++j) {
                target = ents.data()[j]->m_island;
                if (target != fixedIsland) break;
            }
            act->m_island = target;
            if (target->m_numActions == (target->m_capActions & 0x3fffffff)) {
                ((hkArrayBase*)&target->m_actions)->_pushBackReserve(4);
            }
            target->m_actions[target->m_numActions++] = act;
        }
    }

    if ((origNumEnt - firstSize) * 8 < origNumEnt) {
        for (int b = 0; b < self->m_narrowphase.m_blocks.m_size; ++b) {
            char* base = ((char**)self->m_narrowphase.m_blocks.m_data)[b];
            char* cur = base;
            while ((unsigned int)cur < (unsigned int)(base + self->m_narrowphase.getBlockSize(b))) {
                hkConstraintAtom* atom = (hkConstraintAtom*)cur;
                hkEntity* entA = (hkEntity*)atom->m_entityA;
                hkSimulationIsland* dst = *(hkSimulationIsland**)(entA->m_offset + 0x90 + (char*)entA);
                if (dst->m_storageIndex == -1) {
                    hkEntity* entB = (hkEntity*)atom->m_entityB;
                    dst = *(hkSimulationIsland**)(entB->m_offset + 0x90 + (char*)entB);
                }
                if (dst == self) {
                    cur += atom->m_size;
                } else {
                    int off = (int)(cur - base);
                    dst->m_narrowphase.pushEntry(cur);
                    self->m_narrowphase.removeEntry(cur);
                    if (b >= self->m_narrowphase.m_blocks.m_size) break;
                    base = ((char**)self->m_narrowphase.m_blocks.m_data)[b];
                    cur = base + off;
                }
            }
        }
    } else {
        hkInplaceArray<char*, 1> oldBlocks;
        int oldLastSize = 0x200;
        if (self->m_narrowphase.m_blocks.m_size == 1) {
            oldBlocks.data()[0] = ((char**)self->m_narrowphase.m_blocks.m_data)[0];
            self->m_narrowphase.m_blocks.m_size = 0;
            oldBlocks.m_size = 1;
        } else if (self->m_narrowphase.m_blocks.m_size > 1) {
            oldBlocks._reserve(2, 4);
            void* td = self->m_narrowphase.m_blocks.m_data;
            int ts = self->m_narrowphase.m_blocks.m_size;
            int tc = self->m_narrowphase.m_blocks.m_capacityAndFlags;
            self->m_narrowphase.m_blocks.m_data = oldBlocks.m_data;
            self->m_narrowphase.m_blocks.m_size = oldBlocks.m_size;
            self->m_narrowphase.m_blocks.m_capacityAndFlags = oldBlocks.m_capacityAndFlags;
            oldBlocks.m_data = td;
            oldBlocks.m_size = ts;
            oldBlocks.m_capacityAndFlags = tc;
        }
        int savedLastSize = self->m_narrowphase.m_lastBlockSize;
        self->m_narrowphase.m_lastBlockSize = oldLastSize;
        for (int b = 0; b < oldBlocks.m_size; ++b) {
            char* base = oldBlocks.data()[b];
            int blockSize = (b + 1 == oldBlocks.m_size) ? savedLastSize : 0x200;
            for (char* cur = base; (unsigned int)cur < (unsigned int)(base + blockSize); cur += ((hkConstraintAtom*)cur)->m_size) {
                hkConstraintAtom* atom = (hkConstraintAtom*)cur;
                hkEntity* entA = (hkEntity*)atom->m_entityA;
                hkSimulationIsland* dst = *(hkSimulationIsland**)(entA->m_offset + 0x90 + (char*)entA);
                if (dst->m_storageIndex == -1) {
                    hkEntity* entB = (hkEntity*)atom->m_entityB;
                    dst = *(hkSimulationIsland**)(entB->m_offset + 0x90 + (char*)entB);
                }
                dst->m_narrowphase.pushEntry(cur);
            }
            hkThreadMemory::getInstance().deallocateChunk(base, 0x200, 0x25);
        }
        oldBlocks.m_size = 0;
    }

    if (self->m_narrowphase.m_blocks.m_capacityAndFlags >= 0) {
        int cap = self->m_narrowphase.m_blocks.m_capacityAndFlags & 0x3fffffff;
        int target = self->m_narrowphase.m_blocks.m_size + 4;
        if (target < 1 || target * 2 < cap) {
            self->m_narrowphase.m_blocks._shrink(4, &self->m_narrowphase.m_extra, 1);
        }
    }

    for (int i = 1; i < finalGroups; ++i) {
        islands[i]->m_splitCounter = (unsigned char)(self->m_splitCounter + (char)i);
    }

    hkThreadMemory::getInstance().shrinkStack(islands);
    hkThreadMemory::getInstance().shrinkStack(isActive);
}
