// STATUS: MATCH
// FUNCTION: 0x009aa660
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills a parameter block from three values and passes it to a virtual function of the sound object.
// NAME: Wwise::Node_SendVolumeChange_009aa660

struct ParamBlock {
    int f0;
    int f4;
    char f8;
    int fc;
    int f10;
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(ParamBlock* p);

    void InvokeVirtual30(int p1, int p2, int p3);
};

void Obj::InvokeVirtual30(int p1, int p2, int p3) {
    ParamBlock b;
    b.f0 = 0; b.f8 = 0; b.f4 = p2; b.f10 = p1; b.fc = p3;
    v12(&b);
}
