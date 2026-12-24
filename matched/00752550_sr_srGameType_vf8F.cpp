// STATUS: MATCH
// DOES: [Game modes] Tells whether any player came back to life in this round.
// NAME: sr::srGameType::HasRespawnedPlayer
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps the index and the object pointer in registers.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
namespace sr {
struct ListLike {
    int ReleaseInactiveNodes();
    char* GetNthValidEntry(int index);
};

struct Node { char pad[0x1c]; ListLike list; ListLike* GetList() { return &list; } ListLike& L() { return list; } };
struct srGameType {
    void** vftable;   // offset 0
    void* HandleTable_ResolveIndexed(int index);
    int Count() { return ((int(__thiscall*)(srGameType*))(this->vftable[0xd0 / 4]))(this); }
    bool vf8F();
};
}

// FUNCTION: 00752550
bool sr::srGameType::vf8F()
{
    for (int k = 0; k < Count(); ++k) {
        sr::Node* o = (sr::Node*)this->HandleTable_ResolveIndexed(k); sr::ListLike* list = &o->list; KEEP_USE(o) // FILLER: see the header
        int n = list->ReleaseInactiveNodes(); for (int i = 0; i < n; ++i) { KEEP_USE(i) if (list->GetNthValidEntry(i)[0x239] != 0) return true; } // FILLER: see the header
    }
    return false;
}
