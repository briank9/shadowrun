// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Leaves all open containers that belong to the given sound object, so that a continuous playback goes on without them, and then carries out the order.
// NAME: Wwise::ContinuousPBI_LeaveContainer

struct Node {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();

    bool FindContainingKeyUpwards(int key, int unused);
};

struct NodeIndex {
    int lock;
    Node* FindAndRef(unsigned int id);
};

struct SoundEngine {
    int pad0;
    NodeIndex index;
};

extern SoundEngine* g_pIndex;

struct PathEntry {          // 0x14 bytes
    Node* node;
    int a;
    int b;
    int isMultiple;         // +0xc
    int d;
    void CallSlot4IfSet();
};

struct PathArray {
    int pad0;
    PathEntry* first;
    PathEntry* last;

    __forceinline bool IsEmpty() const { return last == first; }
    __forceinline unsigned int Length() const { return (unsigned int)(last - first); }
    __forceinline PathEntry& Last() { return *(last - 1); }
    __forceinline void RemoveLast() {
        (last - 1)->CallSlot4IfSet();
        last--;
    }
    __forceinline void RemoveAll() {
        PathEntry* it = first;
        PathEntry* end = last;
        for (; it != end; ++it) it->CallSlot4IfSet();
        last = first;
    }
};

struct Path {
    int pad0;
    PathArray arr;          // +0x4
    long refCount;          // +0x10
    void Release();
};

struct Param {
    unsigned char pad0[0xc];
    int key;
    __forceinline int Key() const { return key; }
};

struct PlayHistory {
    unsigned int size;
    unsigned char items[32];
    void RemoveLast() { --size; }
};

__forceinline void SafeRelease(Path*& p) { if (p) p->Release(); p = 0; }

struct Pbi {
    unsigned char pad0[0x148];
    Path* path;             // +0x148
    PlayHistory history;    // +0x14c
    unsigned char marks[0x24];   // +0x170
    unsigned int targetId;  // +0x194
    int pad198;
    unsigned char flags;    // +0x19c

    int Lock();
    int Unlock();
    int DoAction(Param* p);
    int HandleEvent(Param* p);
};

// FUNCTION: 009bef50
int Pbi::HandleEvent(Param* p) {
    Lock();
    Node* target = 0;
    if (targetId != 0) {
        target = g_pIndex->index.FindAndRef(targetId);
    }
    if ((flags & 4) && targetId != 0) {
        if (!target->FindContainingKeyUpwards(p->Key(), 0)) goto done;
    }
    targetId = 0;
    flags &= ~4;
    if (path != 0) {
        while (!path->arr.IsEmpty()) {
            Path* pp = path;
            PathEntry& back = pp->arr.Last();
            if (back.isMultiple == 0) {
                if (!back.node->FindContainingKeyUpwards(p->Key(), 0)) break;
                history.RemoveLast();
                while (history.size && !marks[history.size - 1]) history.RemoveLast();
                path->arr.RemoveLast();
            } else {
                pp->arr.RemoveAll();
            }
        }
        if (path->arr.Length() == 0) {
            SafeRelease(path);
        }
    }
done:
    if (target) target->Release();
    int res = DoAction(p);
    Unlock();
    return res;
}
