// STATUS: 26.1% structure/calls/EH match; original keeps 4 in edi (push edi, cmp [esi+0x2d0],edi, edi stores) and re-reads [esi+0x2d0] after the cmp; ours folds 4 as imm and CSEs the load. volatile field gives the reload but not the edi constant; a `const unsigned& none = 4` temp gives edi but spills it
void Audio_Lock();
void Audio_Unlock();

struct AudioGuard {
    AudioGuard() { Audio_Lock(); }
    ~AudioGuard() { Audio_Unlock(); }
};

struct Slot {
    virtual void Destroy(int);
};
extern Slot* g_audioSlots[4];

struct AudioObj {
    char pad_0[0x1c];
    unsigned state1c;
    unsigned state20;
    char pad_24[0x2d0 - 0x24];
    unsigned slotIndex;
    char active;
    void ResetStateToFour();
};

// FUNCTION: 00630310
void AudioObj::ResetStateToFour() {
    AudioGuard g;
    if (slotIndex < 4) {
        Slot* s = g_audioSlots[slotIndex];
        if (s) s->Destroy(1);
    }
    active = 0;
    slotIndex = 4;
    state20 = 4;
    state1c = 4;
}
