// STATUS: PARTIAL (15.4%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct hkMemAlloc {
    void* allocate(int size, int tag);                  // 0xa49c70
    void deallocate(void* p, int numBytes, int flag);   // 0xa49ce0
};
extern hkMemAlloc* __cdecl hkGetMemory(void* mgr); // [0x198b184]
extern void* g_memMgr; // 0x195b754
extern void* g_errMgr; // 0x195b8f4
extern void* g_vtbl;   // 0xfeca98

struct hkArrayBase {
    void* data;
    int size;
    int capacityAndFlags;
};

void __cdecl hkArrayUtil_reserve(hkArrayBase* arr, int numElem, int elemSize); // 0xa4dbe0
void __cdecl hkArrayUtil_reserveMore(hkArrayBase* arr, int elemSize);          // 0xa4dc60
void __cdecl hkMemSet(void* dst, int val, int bytes);                          // 0xa4e110

template <typename T>
struct hkArray {
    T* data;
    int size;
    int capacityAndFlags;
    hkArray() : data(0), size(0), capacityAndFlags((int)0x80000000) {}
    ~hkArray() {
        if ((capacityAndFlags & 0x80000000) == 0) {
            hkGetMemory(g_memMgr)->deallocate(data, (capacityAndFlags & 0x3fffffff) * sizeof(T), 0x15);
        }
    }
    void pushBack(const T& v) {
        if (size == (capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore((hkArrayBase*)this, sizeof(T));
        }
        data[size++] = v;
    }
    void setSize(int n) {
        int cap = capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int next = cap * 2;
            if (n > next) next = n;
            hkArrayUtil_reserve((hkArrayBase*)this, next, sizeof(T));
        }
        size = n;
    }
};

struct hkRefObj {
    virtual void dtor(int flags);
    unsigned short memSize;
    unsigned short refCount;
    void removeRef() {
        if (memSize != 0) {
            refCount--;
            if (refCount == 0) {
                dtor(1);
            }
        }
    }
};

struct NodeRange {
    int start;
    int count;
    int extra;
}; // 0x0c

struct EdgeRef {
    void* obj;
    int idx;
}; // 0x08

struct EdgeEntry {
    void* obj;
    int idx;
    int nodeIdx;
}; // 0x0c

struct ResultObj : hkRefObj {
    hkArray<NodeRange> ranges;  // +0x08
    hkArray<EdgeRef> edges;     // +0x14
    hkArray<hkRefObj*> items;   // +0x20
}; // 0x2c

struct hkMap {
    void* elem;
    int mask;
    int count;
    hkMap();                         // 0xa4d860
    ~hkMap();                        // 0xa4d8b0
    void insert(void* key, int val); // 0xa4cc80
    int findKey(void* key) const;    // 0xa4cd00
    int getVal(void* key) const {
        int idx = findKey(key);
        return ((int*)elem)[mask + idx + 1];
    }
};

struct Pair {
    void* a;
    void* b;
};

struct Shape {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual int getType(); // +0x0c
};

struct Wrapper : hkRefObj {
    int pad08;
    Shape* shape; // +0x0c
};

int __cdecl BuildSub(void* ctx, void* a, void* b, hkArray<void*>* outA, hkArray<void*>* outB); // 0xb670f0
Wrapper* __cdecl WrapShape(hkArray<void*>* arr, int flag);                                     // 0xb66aa0
void* __cdecl ResolveExtra(void* key);                                                         // 0xb64d80

struct hkErrStream {
    char pad0[0x10];
    hkErrStream(char* buf, int size); // 0xa4aa60
    ~hkErrStream();                   // 0xa4a860
    void print(const char* msg);      // 0xa4a3f0
};

struct ErrMgr {
    virtual void vf0();
    virtual void vf4();
    virtual void report(int level, unsigned int id, const char* msg, const char* file, int line);
};

// FUNCTION: 00b54780
ResultObj* Havok_FUN_00b54780(hkArray<void*>* nodes, hkArray<Pair>* pairs, hkArray<void*>* unusedOut, void* ctx, bool useExtra, int wrapFlag) {
    ResultObj* res = (ResultObj*)hkGetMemory(g_memMgr)->allocate(0x2c, 0x2a);
    res->memSize = 0x2c;
    res->refCount = 1;
    res->ranges.data = 0; res->ranges.size = 0; res->ranges.capacityAndFlags = (int)0x80000000;
    res->edges.data = 0; res->edges.size = 0; res->edges.capacityAndFlags = (int)0x80000000;
    res->items.data = 0; res->items.size = 0; res->items.capacityAndFlags = (int)0x80000000;

    hkArray<EdgeEntry> tempEdges;
    hkArray<int> counts;
    int numNodes = nodes->size;
    if (numNodes > 0) {
        hkArrayUtil_reserve((hkArrayBase*)&counts, numNodes, sizeof(int));
    }
    counts.size = numNodes;
    hkMemSet(counts.data, 0, numNodes * sizeof(int));

    hkMap map;
    for (int i = 0; i < nodes->size; ++i) {
        map.insert(nodes->data[i], i);
    }

    res->ranges.setSize(nodes->size);
    hkMemSet(res->ranges.data, 0, res->ranges.size * sizeof(NodeRange));

    for (int i = 0; i < pairs->size; ++i) {
        hkArray<void*> aList;
        hkArray<void*> bList;
        if (BuildSub(ctx, pairs->data[i].a, pairs->data[i].b, &aList, &bList) == 1) {
            char buf[0x200];
            hkErrStream s(buf, 0x200);
            s.print("build error");
            ((ErrMgr*)g_errMgr)->report(1, 0xabbaaa88, buf, "hk", 0x47);
            res->removeRef();
            return 0;
        }
        Wrapper* w = WrapShape(&bList, wrapFlag);
        if (!w) {
            char buf[0x200];
            hkErrStream s(buf, 0x200);
            s.print("wrap error");
            ((ErrMgr*)g_errMgr)->report(1, 0xabbaddaa, buf, "hk", 0x51);
            res->removeRef();
            return 0;
        }
        res->items.pushBack(w);

        for (int j = 0; j < bList.size; ++j) {
            if (map.findKey(bList.data[j]) > map.mask) {
                char buf[0x200];
                hkErrStream s(buf, 0x200);
                s.print("missing node");
                ((ErrMgr*)g_errMgr)->report(1, 0xabba99dd, buf, "hk", 0x60);
                w->removeRef();
                res->removeRef();
                return 0;
            }
            int nodeIdx = map.getVal(bList.data[j]);
            NodeRange* nr = &res->ranges.data[nodeIdx];
            EdgeEntry entry;
            entry.nodeIdx = nodeIdx;
            counts.data[nodeIdx]++;
            if (w->shape->getType() != 0x66) {
                char buf[0x200];
                hkErrStream s(buf, 0x200);
                s.print("bad type");
                ((ErrMgr*)g_errMgr)->report(1, 0xabba9d6d, buf, "hk", 0x6f);
                w->removeRef();
                res->removeRef();
                return 0;
            }
            entry.obj = w->shape;
            entry.idx = j;
            tempEdges.pushBack(entry);
            if (useExtra && nr->extra == 0) {
                nr->extra = (int)ResolveExtra(bList.data[j]);
            }
        }
    }

    int offset = 0;
    for (int i = 0; i < res->ranges.size; ++i) {
        res->ranges.data[i].start = offset;
        offset += counts.data[i];
        res->ranges.data[i].count = 0;
    }

    res->edges.setSize(offset);
    for (int i = 0; i < tempEdges.size; ++i) {
        EdgeEntry& e = tempEdges.data[i];
        NodeRange& nr = res->ranges.data[e.nodeIdx];
        int dst = nr.start + nr.count;
        res->edges.data[dst].obj = e.obj;
        res->edges.data[dst].idx = e.idx;
        nr.count++;
    }

    if (unusedOut) {
        for (int i = 0; i < res->ranges.size; ++i) {
            if (res->ranges.data[i].count == 0) {
                unusedOut->pushBack(nodes->data[i]);
            }
        }
    }
    return res;
}
