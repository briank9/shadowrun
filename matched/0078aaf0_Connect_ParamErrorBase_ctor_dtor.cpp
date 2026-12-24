// STATUS: MATCH
// DOES: [HUD] Loads the texture of a HUD picture and works out its size and the part of the texture to show.
// NAME: HUDPicture_Load
#include <math.h>
#pragma intrinsic(fabs)

void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_mem_tag_0x11e86d8;

namespace Connect {
struct StrBuf {
    char* s;
    ~StrBuf();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_mem_tag_0x11e86d8); }
};
struct ArrHolder {
    StrBuf* p;
    ~ArrHolder() { if (p) delete[] p; }
};

struct ParamErrorBase {
    ArrHolder strings;
    int f8, fc;
    char buf[0x6618 - 0x10];
    ParamErrorBase();
    virtual ~ParamErrorBase() throw() {}
};
}

struct ResourceId {
    int a, b;
    bool operator==(const ResourceId& other) const {
        return a == other.a && b == other.b;
    }
};
extern ResourceId g_empty_01277b08;

struct Image {
    char pad[0x5c];
    unsigned short width, height;
};

struct Texture {
    void Prepare();
    Image* FindImage(int index);
};
struct Handle {
    int id, generation;
    void AssignNodeRef(void* resource);
    Texture* LookupByHandle();
};

void* Resource_LoadAndPublish(ResourceId* key, Connect::ParamErrorBase* errors);

struct TextureRegion {
    Handle texture;
    ResourceId key;
    float u0, v0, u1, v1;
    float width, height;
    int fields[2];
    bool ready;
    void Load();
};

// FUNCTION: 0078aaf0
void TextureRegion::Load()
{
    if (key == g_empty_01277b08) {
        ready = true;
        return;
    }
    Connect::ParamErrorBase errors;
    texture.AssignNodeRef(Resource_LoadAndPublish(&key, &errors));
    Texture* t = texture.LookupByHandle();
    t->Prepare();
    Image* image = t->FindImage(0);
    if (u0 > 1.0f) u0 /= image->width;
    if (u1 > 1.0f) u1 /= image->width;
    if (v0 > 1.0f) v0 /= image->height;
    if (v1 > 1.0f) v1 /= image->height;
    if (width == 0.0f) width = fabsf((u1 - u0) * image->width);
    if (height == 0.0f) height = fabsf((v1 - v0) * image->height);
    ready = true;
}
