// STATUS: MATCH
// DOES: [Menus] Supplies the menus with a texture from the game data: when the path is "loader://" plus a name in the list of this manager, loads that texture and returns it with its size and format.
// NAME: sr::XUIHudManager::LoadTexture
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void* ptr, void* heap) throw();
extern void* g_heap;

struct WString {
    wchar_t* text;
    WString(const wchar_t*);
    void Append(const wchar_t*);
    const wchar_t* Str() const { return text; }
    ~WString() {
        if (text && InterlockedDecrement((long*)(text - 2)) == 0)
            Mem_FreeOrRelease(text - 2, g_heap);
    }
};
struct StrBuf {
    char* s;
    ~StrBuf();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
    StrBuf* p;
    int cap;
    MsgArray() : p(0), cap(0) {}
    ~MsgArray() { if (p) delete[] p; }
};
struct ErrorLog {
    MsgArray messages;
    int count;
    char buffer[0x6608];
    ErrorLog() : count(0) { Reset(); }
    virtual ~ErrorLog() {}
    void Reset();
};

struct Texture {
    virtual int __stdcall Query(void*, void**);
    virtual unsigned __stdcall AddRef();
};
struct Surface { int pad; Texture* texture; };
struct Resource {
    char pad[0x40];
    Surface* primary;
    Surface* alternate;
    char pad48[0x10];
    unsigned format;
    unsigned short width, height, depth, pad62, levels;
};
struct TextureInfo {
    unsigned width, height, depth, levels, format, type, fileFormat;
};
struct HandleEntry { Resource* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Resource* ResolvePre(HandleEntry* entry, unsigned handle) {
    volatile HandleEntry* source = entry;
    Resource* obj = source->obj;
    unsigned tag = source->tag;
    unsigned expected = handle;
    volatile HandleEntry copy;
    copy.obj = obj;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = expected;
    if (a == b) return copy.obj;
    return 0;
}
struct Handle {
    unsigned id;
    void Assign(Resource*);
    Resource* Get() { return ResolvePre(&g_HandleTable[id & 0xffff], id); }
};
Resource* Resource_LoadAndPublish(unsigned __int64* id, ErrorLog*);
struct HudManager {
    char pad[0x50];
    int count, pad54;
    WString* names;
    int pad5c;
    unsigned __int64* ids;
    int pad64;
    Handle* handles;
    unsigned __int64* IdAt(int i) { return &ids[i]; }
    bool LoadTexture(const wchar_t*, TextureInfo*, Texture**);
};

// FUNCTION: 007351c0
bool HudManager::LoadTexture(const wchar_t* path, TextureInfo* info, Texture** out) {
    for (int i = 0; i < count; ++i) {
        WString name(L"loader://");
        name.Append(names[i].Str());
        if (!_wcsicmp(path, name.Str())) {
            ErrorLog log;
            Resource* res = Resource_LoadAndPublish(IdAt(i), &log);
            Handle* h = &handles[i];
            h->Assign(res);
            Resource* r = handles[i].Get();
            Surface* surface = r->alternate ? r->alternate : r->primary;
            *out = surface->texture;
            (*out)->AddRef();
            info->depth = r->depth;
            info->format = r->format;
            info->height = r->height;
            info->levels = r->levels;
            info->width = r->width;
            info->type = 3;
            info->fileFormat = 4;
            return true;
        }
    }
    return false;
}
