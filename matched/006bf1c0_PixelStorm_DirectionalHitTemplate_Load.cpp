// STATUS: MATCH
// DOES: [Effects] Loads settings for the marks on the screen that show from where a hit came.
// NAME: PixelStorm::DirectionalHitTemplate::Load
namespace PixelStorm {

struct Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Read(void* dst, unsigned int size);
};

struct LoadInfo {
    char pad_0[0xc];
    int count;
};

struct VersionTable;
extern VersionTable* g_versionTable;

struct VersionFinder {
    int Find(unsigned int* version, VersionTable* table);
};

struct HitTemplate {
    void Load(Stream* s, int index, LoadInfo* info);
};

struct DirectionalHitTemplate : HitTemplate {
    char pad_0[0x40];
    float field_40[4];
    int field_50;
    int field_54;
    char pad_58[8];
    float field_60[4];
    void Load(Stream* s, unsigned int* version, LoadInfo* info);
};

// FUNCTION: 006bf1c0
void DirectionalHitTemplate::Load(Stream* s, unsigned int* version, LoadInfo* info)
{
    VersionFinder f;
    HitTemplate::Load(s, f.Find(version, g_versionTable), info);
    if (info->count <= 0) {
        s->Read(field_40, 0x10);
        s->Read(&field_50, 4);
        s->Read(&field_54, 4);
        if ((*version & 0xfff00000) >= 0x200000)
            s->Read(field_60, 0x10);
    }
}

}
