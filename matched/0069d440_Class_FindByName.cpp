// STATUS: MATCH
// DOES: [Network] Looks up a match found in the local network by its key.
// NAME: AdvertisedGameList_FindByKey
// FILLER: Tn(x) = x ? x : x is a no-code knob: it keeps the second test of n.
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
template<class X> __forceinline X Tn(X x) { return x ? x : x; }

struct ClassNode {
    int vt; ClassNode* next;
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
    for (ClassNode* n = head; n; ) {
        if (n->Matches(key)) { out->ResetAndCopyAppend(n); r = 1; break; }
        if (((int)n & (int)Tn(n)) != 0) n = n->next; else n = 0; // FILLER: see the header
    }
    LeaveCriticalSection(cs);
    return r;
}
