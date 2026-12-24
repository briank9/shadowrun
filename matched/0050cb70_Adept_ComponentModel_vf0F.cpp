// STATUS: MATCH
// DOES: [Data] Writes the settings of a part of an object into its package entry.
// NAME: Adept::Component::Model::SaveToResource
namespace IO {
struct DynamicStream {
    DynamicStream(int mode);
    ~DynamicStream();
    int data[9];
};
}

struct Mapping {
    void EnterAndRemap(IO::DynamicStream* s);
};

struct Source {
    int f0, f4, f8;
    int count;
};

namespace Adept {

struct ComponentModel {
    void WriteRange(IO::DynamicStream* s, Source* src);
    void vf0F(Mapping* map, Source* src, int unused);
};

// FUNCTION: 0050cb70
void ComponentModel::vf0F(Mapping* map, Source* src, int unused)
{
    IO::DynamicStream s(0);
    WriteRange(&s, src);
    if (src->count <= 0)
        map->EnterAndRemap(&s);
}

}
