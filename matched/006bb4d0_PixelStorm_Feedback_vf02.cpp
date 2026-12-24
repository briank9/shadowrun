// STATUS: MATCH
// DOES: [Effects] Saves the settings of a shock that the player feels.
// NAME: PixelStorm::Feedback::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive* Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

namespace PixelStorm {
struct Feedback {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    char pad_4[0x88];
};

// FUNCTION: 006bb4d0
void Feedback::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        char* b = (char*)this;
        ar->Serialize(b + 0x10, 8)->Serialize(b + 0x18, 8);
        ar->Serialize(b + 0x20, 8)->Serialize(b + 0x28, 8);
        ar->Serialize(b + 0x31, 1)->Serialize(b + 0x32, 1);
        ar->Serialize(b + 0x3c, 4)->Serialize(b + 0x40, 4);
        ar->Serialize(b + 0x44, 4)->Serialize(b + 0x48, 4);
        ar->Serialize(b + 0x4c, 4)->Serialize(b + 0x50, 4);
        ar->Serialize(b + 0x54, 4)->Serialize(b + 0x58, 4);
        ar->Serialize(b + 0x5c, 4);
        ar->Serialize(b + 0x68, 4);
        ar->Serialize(b + 0x6c, 4);
        ar->Serialize(b + 0x70, 4);
        ar->Serialize(b + 0x30, 1);
        ar->Serialize(b + 0x60, 8);
        ar->Serialize(b + 0x74, 4);
        ar->Serialize(b + 0x80, 8);
    }
}
}
