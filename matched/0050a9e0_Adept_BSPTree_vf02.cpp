// STATUS: MATCH
// DOES: [Map] Saves the tree that divides the map.
// NAME: Adept::BSPTree::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive* Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };
struct Buf { int a, b; };
void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
Archive* Serialize_Vec16Array(Archive* ar, Buf* b);
void Vec_SerializeCount8(Archive* ar, Buf* b);

namespace Adept {
struct BSPTree {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    char pad_4[0xc];
    char field_10[0x30];
    Buf buf_40;
    Buf buf_48;
};

// FUNCTION: 0050a9e0
void BSPTree::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Archive* a = ar->Serialize(field_10, 0x30);
        a = Serialize_Vec16Array(a, &buf_40);
        Vec_SerializeCount8(a, &buf_48);
    }
}
}