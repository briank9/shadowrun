extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
int __cdecl Mem_CompareBytesN(const void* a, const void* b, int n);

struct ClassKey {
    bool any;
    char pad1;
    char id[8];
};
struct ClassNode;
struct ClassLink {
    ClassNode* next;
};
inline ClassNode* GetNext(ClassLink* l) { return l ? l->next : 0; }
struct ClassNode : ClassLink {
    virtual ~ClassNode();
    char pad_8[0x15c];
    char wildcard;
    char pad_165;
    char id[8];
    ClassNode* GetNext() { return this ? next : 0; }
    bool Matches(const ClassKey& k) const {
        if (wildcard) return k.any;
        return Mem_CompareBytesN(id, k.id, 8) == 0;
    }
};
struct ClassIter {
    ClassNode* p;
    ClassIter(ClassNode* n) : p(n) {}
    ClassIter(const ClassIter& o) : p(o.p) {}
    ~ClassIter() {}
    operator ClassNode*() const { return p; }
    ClassNode* operator->() const { return p; }
    ClassIter& operator++() { if (p) p = p->next; return *this; }
};
struct ClassBuf {
    void ResetAndCopyAppend(ClassNode* n);
};
struct ClassFinder {
    char pad_0[0x10];
    ClassNode* head;
    char pad_14[4];
    char cs[0x18];
    int FindByName(const ClassKey& key, ClassBuf* out);
};
// FUNCTION: 0069d440
int ClassFinder::FindByName(const ClassKey& key, ClassBuf* out) {
    int r = 0;
    EnterCriticalSection(cs);
    for (ClassNode* n = head; n; n = GetNext(n)) {
        if (n->Matches(key)) {
            out->ResetAndCopyAppend(n);
            r = 1;
            break;
        }
    }
    LeaveCriticalSection(cs);
    return r;
}
