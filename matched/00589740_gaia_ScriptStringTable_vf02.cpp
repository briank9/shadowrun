// STATUS: MATCH
// DOES: [Files] Saves the table with the named texts of a game mode.
// NAME: gaia::ScriptStringTable::Save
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
struct PairArray { int a; int b; };

void Stream_WritePairArray(Archive* ar, PairArray* p);
void Archive_WriteWString(Archive* ar, WString* s);
void Stream_WriteU32(Archive* ar, unsigned v);

namespace gaia {
struct Entry {
    WString name;
    unsigned value;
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

struct ScriptStringTable {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    void Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    PairArray arr;      // 0x0c
    Vec<Entry> entries; // 0x14
};

// FUNCTION: 00589740
void ScriptStringTable::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Stream_WritePairArray(ar, &arr);
        int n = entries.size();
        ar->Serialize(&n, 4);
        for (int i = 0; i < n; i++) {
            Archive_WriteWString(ar, &entries[i].name);
            Stream_WriteU32(ar, entries[i].value);
        }
    }
}
}
