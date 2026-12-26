// STATUS: MATCH
// Wwise::Audio_ForwardCallToSlotById
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a new value on to the sound effect with the given number of this playing instance.
// NAME: Wwise::PBI_SetFxParam

struct Slot {
    virtual void Call(int a, int b, int c);
};

struct AudioObj {
    int pad0[0x2d];
    int id0;
    Slot* slot0;
    int pad1[2];
    int id1;
    Slot* slot1;

    void Forward(int id, int a, int b, int c);
};

// FUNCTION: 009bbf80
void AudioObj::Forward(int id, int a, int b, int c) {
    if (id0 == id) {
        slot0->Call(a, b, c);
    } else if (id1 == id) {
        slot1->Call(a, b, c);
    }
}
