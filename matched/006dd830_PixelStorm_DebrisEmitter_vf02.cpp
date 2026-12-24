// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter that throws debris from a list of points.
// NAME: PixelStorm::DebrisEmitter::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);   // +0x1c
};
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
struct V3 { float x, y, z; };
namespace PixelStorm {
struct Fountain {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c);   // 0x6de4c0
};
struct DebrisEmitter : Fountain {
    int pad_4[(0x74 - 4) / 4];
    V3* pts;        // +0x74
    int nPts;       // +0x78
    int* vals;      // +0x7c
    int nVals;      // +0x80
    int pad_84;
    char flag;      // +0x88
    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006dd830
void DebrisEmitter::vf02(Stream* s, SerCtx* c) {
    Fountain::vf02(s, c);
    if (c->depth <= 0) {
        int n = nPts;
        s->Write(&n, 4);
        for (int i = 0; i < nPts; i++)
            s->Write(&pts[i], 0xc);
        for (int i = 0; i < nVals; i++)
            s->Write(&vals[i], 4);
        s->Write(&flag, 1);
    }
}
}
