// STATUS: MATCH
// DOES: [Rendering] Works out the sizes of five smaller copies of the picture from the size of a render target.
// NAME: sr::srRenderTargetManager::UpdateScaledSizes
struct Dim { int pad[2]; int w; int h; };
struct Elem { int pad[6]; Dim d; int pad2[10]; };
struct Scaler {
    int pad[10]; int div; int pad2[14]; int x; int y;
    void Set(const Dim& d) { int k = div; int h = d.h; x = d.w / k; y = h / k; }
};
struct Ctx {
    char p0[0xa0]; Scaler s0;
    char p1[0x140 - 0xa0 - sizeof(Scaler)]; Scaler s1;
    char p2[0x820 - 0x140 - sizeof(Scaler)]; Scaler s3;
    char p3[0x8c0 - 0x820 - sizeof(Scaler)]; Scaler s4;
    char p4[0x1e00 - 0x8c0 - sizeof(Scaler)]; Scaler s2;
};
namespace sr {
struct srRenderTargetManager {
    void* vt; int p4; Ctx* ctx; int pc; Elem* elems; int p14[5]; int count;
    void vf0C();
};
// FUNCTION: 007328f0
void srRenderTargetManager::vf0C()
{
    const Dim& d = elems[count].d;
    ctx->s0.Set(d);
    ctx->s1.Set(d);
    ctx->s2.Set(d);
    ctx->s3.Set(d);
    ctx->s4.Set(d);
}
}
