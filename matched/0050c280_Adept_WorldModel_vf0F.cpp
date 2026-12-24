// STATUS: MATCH
// DOES: [Data] Writes the settings of an object kind into its package entry and notes the id of the entry.
// NAME: Adept::Entity::Model::SaveToResource
namespace IO {
struct DynamicStream {
    DynamicStream(int mode);
    ~DynamicStream();
    int data[9];
};
}

struct Pair8 { int a, b; };

struct Mapping {
    virtual void vf00();
    virtual Pair8* GetId();
    void EnterAndRemap(IO::DynamicStream* s);
};

struct Source {
    int f0, f4, f8;
    int count;
};

namespace Adept {

struct WorldModel {
    int pad_0[4];
    Pair8 id;   // 0x10
    void WriteRange(IO::DynamicStream* s, Source* src);
    void vf0F(Mapping* map, Source* src, int unused);
};

// FUNCTION: 0050c280
void WorldModel::vf0F(Mapping* map, Source* src, int unused)
{
    id = *map->GetId();
    IO::DynamicStream s(0);
    WriteRange(&s, src);
    if (src->count <= 0)
        map->EnterAndRemap(&s);
}

}
