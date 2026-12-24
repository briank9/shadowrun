// STATUS: MATCH
// DOES: [Magic] Loads the settings of the reflexes tech (number 19) from the game data.
// NAME: sr::Reflexes::Model::Load
// Including the trailing ret 0xc, the original function is 570 bytes.
struct Table;
extern Table* g_techModelTable;

struct Id {
    unsigned version;
    Id(const Id& source, Table* table);
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int bytes);
};
struct Context { char pad0[0xc]; int count; };
struct Array { float* data; int size; };
void __cdecl ReadArray(Stream* s, Array* array);

struct Triple {
    float first, second, third;
    float values[3];
};

struct Group {
    Triple a, b;
    float value;
    Array array;
    float extra;
};

namespace sr {
struct TechModel {
    virtual void vf00();
    virtual void Load(Stream* s, const Id& id, Context* ctx);
    char pad4[0xb8 - 4];
};
struct ReflexesModel : TechModel {
    bool enabled;
    float value;
    Group left, right;
    virtual void Load(Stream* s, const Id& id, Context* ctx);
};

// FUNCTION: 007dde40
void ReflexesModel::Load(Stream* s, const Id& id, Context* ctx)
{
    TechModel::Load(s, Id(id, g_techModelTable), ctx);
    if (ctx->count <= 0) {
        s->Read(&enabled, 1);
        s->Read(&value, 4);
        s->Read(&left.a.first, 4);
        s->Read(&left.a.third, 4);
        s->Read(&left.a.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Read(&left.a.values[i], 4);
        s->Read(&left.b.first, 4);
        s->Read(&left.b.third, 4);
        s->Read(&left.b.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Read(&left.b.values[i], 4);
        s->Read(&left.value, 4);
        ReadArray(s, &left.array);
        s->Read(&right.a.first, 4);
        s->Read(&right.a.third, 4);
        s->Read(&right.a.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Read(&right.a.values[i], 4);
        s->Read(&right.b.first, 4);
        s->Read(&right.b.third, 4);
        s->Read(&right.b.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Read(&right.b.values[i], 4);
        s->Read(&right.value, 4);
        ReadArray(s, &right.array);
        if ((id.version & 0xfff00000) >= 0x800000) {
            s->Read(&left.extra, 4);
            s->Read(&right.extra, 4);
        }
    }
}
}
