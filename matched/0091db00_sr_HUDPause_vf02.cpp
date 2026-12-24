// STATUS: MATCH
// DOES: [HUD] Saves the pause panel: its number, place and pictures.
// NAME: sr::HUDPause::Save
// sr::HUDPause::vf02 - serialize: base, four fields, then a vector of child elements (count first).
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Child {
    void Serialize(Archive* ar, SerialCtx* ctx);
};

template<class T> struct Vec {
    int alloc;
    T* first;
    T* last;
    T* end;
    int size() const { return !first ? 0 : last - first; }
    T& operator[](int i) { return first[i]; }
};

namespace sr {
struct HUDElement {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
};

struct HUDPause : HUDElement {
    char pad_4[0xb0 - 4];
    int fb0;            // 0xb0
    int fb4[2];         // 0xb4
    int fbc;            // 0xbc
    int fc0;            // 0xc0
    Vec<Child*> kids;   // 0xc4
    virtual void vf02(Archive* ar, SerialCtx* ctx);
};

// FUNCTION: 0091db00
void HUDPause::vf02(Archive* ar, SerialCtx* ctx)
{
    HUDElement::vf02(ar, ctx);
    int i;
    if (ctx->version <= 0) {
        ar->Serialize(&fb0, 4);
        ar->Serialize(fb4, 8);
        ar->Serialize(&fbc, 4);
        ar->Serialize(&fc0, 4);
        int n = kids.size();
        ar->Serialize(&n, 4);
        for (i = 0; i < n; i++)
            kids[i]->Serialize(ar, ctx);
    }
}
}
