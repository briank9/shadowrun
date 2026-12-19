// STATUS: 21.4% (partial placement new + PairList::Find)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099e690

extern int g_poolA; // 0x1106dd8
extern int g_poolB; // 0x1106dd4

void* AkMalloc(unsigned int size, int pool); // 0x9c7590
void AkFree(int pool, void* ptr);            // 0x9d9150
int Pool_InitFreeList(int a, int b, int c);  // 0x99c530

struct SubList {
    int f0, f4, f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    __forceinline SubList() : fc(0), f10(0), f14(0), f1c(-1) {}
};

struct EntryObj {
    virtual ~EntryObj(); // vtbl at +0
    int f4, f8, fc, f10, f14, f18;
    SubList sub; // +0x1c
    int f3c, f40, f44;

    void Cleanup(); // 0x99e630
    __forceinline EntryObj()
        : f4(0), f8(0), fc(0), f10(0), f14(0), f18(0),
          f3c(0), f40(0), f44(0) {}
};

inline void* operator new(unsigned int, void* p) { return p; }

struct Pair {
    int key;
    EntryObj* val;
};

struct PairList {
    int f0;
    Pair* beg; // +4 (+8 on Map)
    Pair* end; // +8 (+0xc on Map)
    int InsertOrUpdate(int key, EntryObj* obj); // 0x99db30
    __forceinline Pair* Find(int key) {
        Pair* p = beg;
        for (; p != end && p->key != key; ++p) {}
        return p;
    }
};

struct EntryMap {
    int f0;
    PairList list; // +4
    int FindOrCreateEntry(int key);
};

int EntryMap::FindOrCreateEntry(int key) {
    Pair* p = list.Find(key);
    if (p != list.end && &p->val != 0) {
        return 1;
    }
    void* mem = AkMalloc(0x48, g_poolA);
    if (!mem) {
        return 2;
    }
    EntryObj* obj = new (mem) EntryObj();
    int res = Pool_InitFreeList(0xc, -1, g_poolB);
    if (res == 1) {
        if (list.InsertOrUpdate(key, obj)) {
            return 1;
        }
        res = 2;
    }
    obj->Cleanup();
    delete obj;
    AkFree(g_poolA, obj);
    return res;
}
