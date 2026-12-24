// STATUS: MATCH
// DOES: [AI] Saves one step of a bot plan: named areas of the map with their settings.
// NAME: sr::interestingAreaOfOp::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

struct Ptr { int v; };
struct WString { char* s; };
struct E12 { int a, b, c; };
void Archive_WritePtr(Archive* ar, Ptr* p);
void Archive_WriteWString(Archive* ar, WString* s);

template<class T> struct Vec {
    int alloc;
    T* vbegin;
    T* vend;
    T* vcap;
    int size() const { return vbegin == 0 ? 0 : vend - vbegin; }
};

namespace sr {
struct interestingAreaOfOp {
    void Save(Archive* ar, SerialCtx* ctx);
    int pad_0[3];
    WString* names;   // 0x0c
    int nameCount;    // 0x10
    Ptr f14;          // 0x14
    int f18;
    int f1c;
    WString f20;      // 0x20
    char f24, f25, f26, f27;
    Vec<E12> v28;     // 0x28
    Vec<E12> v38;     // 0x38
};

// FUNCTION: 00859b80
void interestingAreaOfOp::Save(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int n = nameCount;
        ar->Serialize(&n, 4);
        for (int i = 0; i < n; i++)
            Archive_WriteWString(ar, &names[i]);
        Archive_WritePtr(ar, &f14);
        ar->Serialize(&f18, 4);
        Archive_WriteWString(ar, &f20);
        ar->Serialize(&f1c, 4);
        ar->Serialize(&f24, 1);
        ar->Serialize(&f25, 1);
        ar->Serialize(&f26, 1);
        ar->Serialize(&f27, 1);
        int c = v38.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            ar->Serialize(&v38.vbegin[i], 0xc);
        c = v28.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            ar->Serialize(&v28.vbegin[i], 0xc);
    }
}
}
