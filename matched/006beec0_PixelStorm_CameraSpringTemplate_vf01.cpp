// STATUS: MATCH
// DOES: [Effects] Loads settings for the push of the camera.
// NAME: PixelStorm::CameraSpringTemplate::Load
namespace PixelStorm {

struct Stream;

struct LoadInfo {
    char pad_0[0xc];
    int count;
};

struct VersionTable;
extern VersionTable* g_versionTable;

struct VersionFinder {
    int Find(unsigned int* version, VersionTable* table);
};

struct ClassInfo;
extern ClassInfo* g_springClassA;
extern ClassInfo* g_springClassB;

struct SerialObject {
    int pad_0;
    unsigned int handle;
};
SerialObject* Serial_CreateObjectFromClass(Stream* s, LoadInfo* info, int size, ClassInfo* cls);

struct BaseTemplate {
    void Load(Stream* s, int index, LoadInfo* info);
};

struct CameraSpringTemplate : BaseTemplate {
    char pad_0[0xc];
    unsigned int field_0c;
    unsigned int field_10;
    void Load(Stream* s, unsigned int* version, LoadInfo* info);
};

// FUNCTION: 006beec0
void CameraSpringTemplate::Load(Stream* s, unsigned int* version, LoadInfo* info)
{
    VersionFinder f;
    BaseTemplate::Load(s, f.Find(version, g_versionTable), info);
    if (info->count <= 0) {
        SerialObject* o = Serial_CreateObjectFromClass(s, info, 4, g_springClassA);
        if (o != 0)
            field_0c = o->handle;
        else
            field_0c = 0;
        o = Serial_CreateObjectFromClass(s, info, 4, g_springClassB);
        if (o != 0)
            field_10 = o->handle;
        else
            field_10 = 0;
    }
}

}
