// STATUS: MATCH
// DOES: [Animation] Saves the settings of a rotation that follows another one to a file.
// NAME: Anim::FollowRotation::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Vec3 { float x, y, z; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

namespace Anim {
struct FollowRotation {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    Vec3 v[7];        // 0x0c
};

// FUNCTION: 0049fba0
void FollowRotation::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&v[0], 0xc);
        ar->Serialize(&v[1], 0xc);
        ar->Serialize(&v[2], 0xc);
        ar->Serialize(&v[3], 0xc);
        ar->Serialize(&v[4], 0xc);
        ar->Serialize(&v[5], 0xc);
        ar->Serialize(&v[6], 0xc);
    }
}
}
