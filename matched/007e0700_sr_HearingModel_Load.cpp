// STATUS: MATCH
// DOES: [Magic] Loads the settings of the hearing tech (number 15) from the game data.
// NAME: sr::Hearing::Model::Load
namespace sr {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Archive& Read(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Key {
    unsigned version;
    Key* Find(Key*, int);
};
extern int g_type;

struct HearingModel {
    char pad[0xb8];
    float fieldB8;
    float vector[3];
    float fieldC8;
    void LoadBase(Archive*, Key*, Context*);
    void Load(Archive*, Key*, Context*);
};

// FUNCTION: 007e0700
void HearingModel::Load(Archive* ar, Key* info, Context* ctx)
{
    Key key;
    LoadBase(ar, key.Find(info, g_type), ctx);
    if (ctx->depth <= 0) {
        ar->Read(&fieldB8, 4);
        if ((info->version & 0xfff00000) >= 0x800000) {
            ar->Read(vector, 12);
            ar->Read(&fieldC8, 4);
        }
    }
}
}
