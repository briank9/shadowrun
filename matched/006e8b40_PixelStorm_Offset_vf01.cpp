// STATUS: MATCH twin of 006e8740
// DOES: [Particles] Loads the settings of a shift of particles away from their path.
// NAME: PixelStorm::Offset::Load
extern int g_table;
struct Finder { int Find(int key, int table); };
struct Stream;
struct Info {
    char pad_0[0xc];
    int version;
};
extern void* g_type;
void* ClassFactory_CreateObject(Stream*, Info*, void*);

namespace PixelStorm {
struct Base {
    void vf01(Stream* stream, int index, Info* info);
};
struct Offset : Base {
    char pad_0[0x59];
    unsigned char field_59;
    char pad_5a[6];
    void* object;
    void vf01(Stream* stream, int key, Info* info);
};

// FUNCTION: 006e8b40
void Offset::vf01(Stream* stream, int key, Info* info)
{
    Finder finder;
    Base::vf01(stream, finder.Find(key, g_table), info);
    if (info->version <= 0) {
        field_59 = 0x18;
        object = ClassFactory_CreateObject(stream, info, g_type);
    }
}
}
