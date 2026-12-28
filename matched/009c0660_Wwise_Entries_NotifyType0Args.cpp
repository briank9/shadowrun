// STATUS: MATCH
// FUNCTION: 0x009c0660
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills a message (kind 0, volume) from three values and passes it on to the sounds of the layer.
// NAME: Wwise::Layer_PassVolumeChange

struct ParamBlock {
    int f0;
    int f4;
    char f8;
    int fc;
    int f10;
};

struct Obj {
    void Entries_ForEachVf30Active(ParamBlock* p);
    void Entries_NotifyType0Args(int p1, int p2, int p3);
};

void Obj::Entries_NotifyType0Args(int p1, int p2, int p3) {
    ParamBlock b;
    b.f0 = 0; b.f8 = 0; b.f4 = p2; b.f10 = p1; b.fc = p3;
    Entries_ForEachVf30Active(&b);
}
