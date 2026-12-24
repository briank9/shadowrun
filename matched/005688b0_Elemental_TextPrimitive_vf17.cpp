// STATUS: MATCH
// DOES: [UI] Adds the text with its place, colour and size to a group of shader parameters.
// NAME: Elemental::TextPrimitive::AddParameters
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_mem_tag_0x11e86d8;
extern const float g_zero;

namespace Elemental {
struct Texture {
    char pad[0x5c];
    unsigned short width, height;
};

struct TableRef {
    unsigned handle;
    Texture* GetValueIfValid();
    ~TableRef();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_mem_tag_0x11e86d8); }
};
struct TextureList {
    TableRef* data;
    int count;
    TextureList() : data(0), count(0) {}
    ~TextureList() { if (data) delete[] data; }
};

struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}
};

struct Entity;
struct Context {
    int AddWide(Entity*, int, const wchar_t*);
    int AddVector(Entity*, int, const Vec4*);
    int AddValue(Entity*, int, const void*);
};

struct TextPrimitive {
    typedef void (__thiscall *GetTexturesFn)(TextPrimitive*, TextureList*);
    GetTexturesFn* vtable;
    bool vf17(Entity*, Context*, int);

    char pad4[0xe0 - 4];
    Vec3 origin;
    int padEC;
    Vec4 valueF0;
    const wchar_t* text;
    Vec2 offset;
    Vec2 size;
    char pad114[0x120 - 0x114];
    Vec4 value120;
    char pad130[8];
    Vec2 scale;
};
}

// FUNCTION: 005688b0
bool Elemental::TextPrimitive::vf17(Entity* entity, Context* ctx, int)
{
    if (!ctx->AddWide(entity, 0x3b, text))
        return false;

    __declspec(align(16)) Vec4 position(origin.x, origin.y, origin.z, g_zero);
    float sx = scale.x;
    float sy = scale.y;
    {
        TextureList textures;
        GetTexturesFn* v = vtable;
        v[16](this, &textures);
        if (textures.count > 0) {
            Texture* texture = textures.data->GetValueIfValid();
            if (texture) {
                sx = 1.0 / texture->width;
                sy = 1.0 / texture->height;
            }
        }
    }

    __declspec(align(16)) Vec4 bounds;
    bounds.x = offset.x;
    bounds.y = offset.y;
    bounds.z = size.x * -sx;
    bounds.w = size.y * -sy;
    if (!ctx->AddVector(entity, 7, &position)) return false;
    if (!ctx->AddValue(entity, 8, &valueF0)) return false;
    if (!ctx->AddVector(entity, 10, &bounds)) return false;
    if (!ctx->AddValue(entity, 12, &value120)) return false;
    return true;
}
