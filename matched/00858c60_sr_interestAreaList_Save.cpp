// STATUS: MATCH
// DOES: [AI] Saves a plan of a bot team, a list of areas.
// NAME: sr::interestAreaList::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

struct Item { void Save(Archive* ar, SerialCtx* ctx); };
struct Ptr { int v; };
struct WString { char* s; };
void Archive_WritePtr(Archive* ar, Ptr* p);
void Archive_WriteWString(Archive* ar, WString* s);

namespace sr {
struct interestAreaList {
    void Save(Archive* ar, SerialCtx* ctx);
    int pad_0[3];
    Ptr f0c;          // 0x0c
    int f10;
    char f14; char pad15[3];
    int f18;
    int f1c;
    int f20;
    int f24;
    int alloc_28;
    Item** vbegin;    // 0x2c
    Item** vend;      // 0x30
    Item** vcap;      // 0x34
    WString name;     // 0x38
    int size() const { return vbegin == 0 ? 0 : vend - vbegin; }
};

// FUNCTION: 00858c60
void interestAreaList::Save(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int count = size();
        ar->Serialize(&count, 4);
        for (int i = 0; i < count; i++)
            vbegin[i]->Save(ar, ctx);
        Archive_WritePtr(ar, &f0c);
        ar->Serialize(&f10, 4);
        ar->Serialize(&f14, 1);
        ar->Serialize(&f18, 4);
        ar->Serialize(&f1c, 4);
        ar->Serialize(&f24, 4);
        Archive_WriteWString(ar, &name);
        ar->Serialize(&f20, 4);
    }
}
}
