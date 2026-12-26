// STATUS: MATCH (COMPILER 1310 /O2 /Gy + _ReadWriteBarrier intrinsic prevents epilogue tail-duplication)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Releases all actions of a sound event and empties the list.
// NAME: Wwise::Event_Clear
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Item {
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
struct Vec {
    char pad[0x14];
    Item** begin;
    Item** end;
    void ReleaseAll();
};

// FUNCTION: 009a8050
void Vec::ReleaseAll() {
    for (Item** p = begin; p != end; ++p) {
        (*p)->Release();
    }
    _ReadWriteBarrier();
    end = begin;
}
