// STATUS: MATCH
// DOES: [Animation] Probably: Adds the facial pose of the chosen animation of a random set.
// NAME: Anim::AnimMultiHolder::AddFacialPose
// The id is compared in memory (cmp [eax+0x24],0x19) and then read again: only a volatile second read reproduces that
// (plain reads get merged into one load; a volatile field makes both reads register loads).

struct AnimNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C();
    virtual void Start(float t, int flag);      // 0x34
    virtual void v0E(); virtual void v0F();
    virtual void Update(int a, float t);        // 0x40
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Activate();                    // 0x50
};

struct ByteArray {
    char* data;
};

struct AnimSlot {
    char pad_0[0x24];
    int id;
};

struct AnimMultiHolder {
    void* vtbl;
    int pad_4;
    AnimSlot* slots[8];
    int current;
    void vf1D(AnimNode** nodes, ByteArray* activated, ByteArray* started, int a, float t, float startTime);
};

// FUNCTION: 004a2ee0 ?vf1D@AnimMultiHolder@@QAEXPAPAUAnimNode@@PAUByteArray@@1HMM@Z
void AnimMultiHolder::vf1D(AnimNode** nodes, ByteArray* activated, ByteArray* started, int a, float t, float startTime)
{
    if (current < 0) return;
    AnimSlot* s = slots[current];
    if (s->id != 0x19) {
        int id = *(volatile int*)&s->id;
        if (nodes[id] == 0) id = 0xc;
        if (started->data[id] == 0) {
            started->data[id] = 1;
            nodes[id]->Start(startTime, 1);
        }
        if (activated->data[id] == 0) {
            activated->data[id] = 1;
            nodes[id]->Activate();
        }
        nodes[id]->Update(a, t);
    }
}
