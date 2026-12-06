// STATUS: 60.7% the original keeps a redundant `test esi,esi; je` (null check of the node) before loading
// node->next; every source shape tried lets cl fold it away (here the check survives as lea/test on &node->link).
// Class_FindByName: under the critical section at +0x18, walks the node list at +0x10 for a node whose name
// matches the key (wildcard flag -> key's flag byte, else 8-byte id compare) and copies it into *out.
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
    bool Matches(const ClassKey& k) const {
        if (wildcard) return k.any;
        return Mem_CompareBytesN(id, k.id, 8) == 0;
    }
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
