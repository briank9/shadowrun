// STATUS: MATCH
// DOES: [Animation] Saves the states and transitions of an animation engine to a file.
// NAME: Anim::AnimStateEngine::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

struct AnimItem {
    void Write(Archive* ar, SerialCtx* ctx);
};

struct ItemVec {
    AnimItem** data;
    int count;
};

namespace Anim {
struct AnimStateEngine {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[10];
    ItemVec a;   // 0x2c
    ItemVec b;   // 0x34
    ItemVec c;   // 0x3c
    ItemVec d;   // 0x44
};

// FUNCTION: 004b1480
void AnimStateEngine::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int n = a.count;
        ar->Serialize(&n, 4);
        for (int i = 0; i < a.count; i++)
            a.data[i]->Write(ar, ctx);
        n = b.count;
        ar->Serialize(&n, 4);
        for (int i = 0; i < b.count; i++)
            b.data[i]->Write(ar, ctx);
        n = c.count;
        ar->Serialize(&n, 4);
        for (int i = 0; i < c.count; i++)
            c.data[i]->Write(ar, ctx);
        n = d.count;
        ar->Serialize(&n, 4);
        for (int i = 0; i < d.count; i++)
            d.data[i]->Write(ar, ctx);
    }
}
}
