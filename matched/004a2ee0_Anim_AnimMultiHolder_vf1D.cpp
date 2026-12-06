// STATUS: MATCH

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
    union { int id; unsigned type; };
};

struct AnimMultiHolder {
    void* vtbl;
    int pad_4;
    AnimSlot* slots[8];
    int current;
    bool HasActive() const { return current >= 0 && slots[current]->id != 0x19; }
    void vf1D(AnimNode** nodes, ByteArray* activated, ByteArray* started, int a, float t, float startTime);
};

// FUNCTION: 004a2ee0 ?vf1D@AnimMultiHolder@@QAEXPAPAUAnimNode@@PAUByteArray@@1HMM@Z
void AnimMultiHolder::vf1D(AnimNode** nodes, ByteArray* activated, ByteArray* started, int a, float t, float startTime)
{
    if (current >= 0 && slots[current]->type != 0x19) {
        int id = slots[current]->id;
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
