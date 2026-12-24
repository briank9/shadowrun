// STATUS: MATCH
// DOES: [Audio] Saves a list of sound banks with their names.
// NAME: Adept::FDataAggregate::Save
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

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Archive_WriteWString(Archive* ar, WString* s);

namespace Adept {
struct FData {
    void Serialize(Archive* ar, SerialCtx* ctx);
};

struct Entry {
    WString name;
    FData* data;
};

template <class T>
struct Vec {
    int al;
    T* first;
    T* last;
    T* end;
    int size() const { return first == 0 ? 0 : last - first; }
    T& operator[](unsigned int i) { return *(first + i); }
};

struct FDataAggregate {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    Vec<Entry> entries; // 0x0c
};

// FUNCTION: 0052cac0
void FDataAggregate::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int n = entries.size();
        ar->Serialize(&n, 4);
        for (int i = 0; i < n; i++) {
            Entry* e = &entries[i];
            Archive_WriteWString(ar, &e->name);
            entries[i].data->Serialize(ar, ctx);
        }
    }
}
}
