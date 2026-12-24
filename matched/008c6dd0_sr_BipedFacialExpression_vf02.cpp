// STATUS: MATCH
// DOES: [Animation] Saves the facial expression of a character with its list of poses.
// NAME: Adept::BipedFacialExpression::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive* Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Vec3 { float x, y, z; };

struct Entry {
    int a[8];
    Vec3 v20;
    Vec3 v2c;
};

template<class T> struct Vec {
    int alval;
    T* first;
    T* last;
    T* end;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
};

inline void WriteU32(Archive* ar, unsigned v) { ar->Serialize(&v, 4); }

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

namespace sr {
struct BipedFacialExpression {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    Vec<Entry*> entries;   // 0x0c
    int field_1c;
};

// FUNCTION: 008c6dd0
void BipedFacialExpression::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&field_1c, 4);
        WriteU32(ar, entries.size());
        for (unsigned i = 0; i < entries.size(); i++) {
            Entry* e = entries.first[i];
            for (int j = 0; j < 8; j++)
                ar->Serialize(&e->a[j], 4);
            ar->Serialize(&e->v2c, 0xc)->Serialize(&e->v20, 0xc);
        }
    }
}
}
