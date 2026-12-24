// STATUS: MATCH
// DOES: [Animation] Saves the data of a transition to a file.
// NAME: Anim::AnimTransitionData::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct WString { int p; };

void __stdcall Stream_WriteOwnerPointer(Archive* ar, SerialCtx* ctx);
void Archive_WriteWString(Archive* ar, WString* s);

namespace Anim {
struct AnimTransitionData {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4;
    int f8, fc, f10, f14, f18;
    WString s1c;
    WString s20;
    char f24;
    char f25;
};

// FUNCTION: 004b21d0
void AnimTransitionData::vf02(Archive* ar, SerialCtx* ctx)
{
    Stream_WriteOwnerPointer(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&f8, 4);
        ar->Serialize(&fc, 4);
        ar->Serialize(&f10, 4);
        ar->Serialize(&f14, 4);
        ar->Serialize(&f18, 4);
        Archive_WriteWString(ar, &s1c);
        Archive_WriteWString(ar, &s20);
        ar->Serialize(&f24, 1);
        ar->Serialize(&f25, 1);
    }
}
}
