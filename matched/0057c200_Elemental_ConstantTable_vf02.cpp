// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Saves the table with the names and numbers of additional shader parameters.
// NAME: Elemental::ConstantTable::Save
#define _SECURE_SCL 0
#include <map>

struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct WString {
    int p;
    bool operator<(const WString& o) const;
};

void Archive_WriteWString(Archive* ar, const WString* s);

typedef std::map<WString, int> Map;

namespace Elemental {
struct ConstantTable {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    void Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
    int pad_4[15];
    Map* map40;       // 0x40
    int count44;      // 0x44
    int pad48;
    WString* strings; // 0x4c
    int pad50;
    Map* map54;       // 0x54
};

// FUNCTION: 0057c200
void ConstantTable::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int n = (int)map40->size();
        ar->Serialize(&n, 4);
        Map* m0 = map40;
        for (Map::iterator it = m0->begin(), e = m0->end(); it != e; ++it) {
            Archive_WriteWString(ar, &it->first);
            ar->Serialize(&it->second, 4);
        }
        n = count44;
        ar->Serialize(&n, 4);
        for (int i = 0; i < count44; i++)
            Archive_WriteWString(ar, &strings[i]);
        n = (int)map54->size();
        ar->Serialize(&n, 4);
        Map* m = map54;
        for (Map::iterator it = m->begin(), e = m->end(); it != e; ++it) {
            Archive_WriteWString(ar, &it->first);
            ar->Serialize(&it->second, 4);
        }
    }
}
}
