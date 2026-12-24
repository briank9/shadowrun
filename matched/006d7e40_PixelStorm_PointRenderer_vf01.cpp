// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that are single points.
// NAME: PixelStorm::PointRenderer::Load
extern int g_table;
struct Finder { int Find(int key, int table); };
struct Stream;
struct Info {
    char pad_0[0xc];
    int version;
};

namespace PixelStorm {
struct Renderer {
    void vf01(Stream* stream, int index, Info* info);
};
struct PointRenderer : Renderer {
    char pad_0[0x4c];
    int field_4c;
    char field_50;
    bool flag_51;
    bool flag_52;
    char pad_53[0x8a - 0x53];
    bool flag_8a;

    void vf01(Stream* stream, int key, Info* info);
};

// FUNCTION: 006d7e40
void PointRenderer::vf01(Stream* stream, int key, Info* info)
{
    Finder finder;
    Renderer::vf01(stream, finder.Find(key, g_table), info);
    if (info->version <= 0) {
        flag_8a = false;
        field_4c = 1;
        flag_51 = true;
        flag_52 = true;
    }
}
}
