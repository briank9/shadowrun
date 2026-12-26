// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Loads a picture file into a volume texture; a flat picture is taken as a row of slices.
// NAME: VolumeTexture_LoadFromImageFile
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
extern void* g_heap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
};
struct Utf8 {
    char* s;
    Utf8(const char* src);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~Utf8() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
};
WS String_AssignFromUtf8(const Utf8& src);

struct ImageInfo { unsigned Width, Height, Depth, MipLevels, Format, ResourceType, ImageFileFormat; };
extern "C" long __stdcall D3DXGetImageInfoFromFileA(const char* name, ImageInfo* info);

struct File {
    int d0[3];
    int end;
    int pos;
    int d14;
    int base;
    int d1c[5];
    File();
    ~File();
    void Open(const WS& name, unsigned access, int share, int disp, int flags, int x);
    void Read(void* buf, int size);
    int Size() const { return end - pos + base; }
};

struct MemStream {
    int f4;
    char f8;
    void* buf;
    void* end;
    void* cur;
    int mode;
    MemStream(void* b, int size, int mode);
    virtual ~MemStream() {}
};

struct TexMgr {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual long Create(MemStream* s, unsigned w, unsigned h, int mips, int usage, unsigned fmt, int pool,
                        int filter, int mipFilter, int colorKey, void* srcInfo, void** out);
#define FOUR(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
    FOUR(v08_) FOUR(v12_) FOUR(v16_) FOUR(v20_) FOUR(v24_)
    FOUR(v28_) FOUR(v32_) FOUR(v36_) FOUR(v40_) FOUR(v44_) FOUR(v48_)
#undef FOUR
    virtual void v52();
    virtual void v53();
    virtual void Release(void* texture);
    virtual void v55();
    virtual long CreateCube(unsigned edge, int mips, int usage, unsigned fmt, int pool, void** out);
    virtual void v57();
    virtual void v58();
    virtual long CreateVolume(unsigned width, unsigned height, unsigned depth, int mips, int usage, unsigned fmt, int pool, void** out);
};
extern TexMgr* g_texMgr;

void CopyVolumeSlices(void* volume, int level, void* texture, int srcLevel);

// FUNCTION: 00bd2c90
void* VolumeTexture_LoadFromFile(const char* name, ImageInfo* info)
{
    ImageInfo local;
    if (info == 0)
        info = &local;
    D3DXGetImageInfoFromFileA(name, info);
    if (info->Format == 0x14)
        info->Format = 0x16;
    File f;
    {
        Utf8 u(name);
        f.Open(String_AssignFromUtf8(u), 0x80000000, 1, 3, 0x8000000, 0);
    }
    int size = f.Size();
    void* buf = Mem_AllocWithTlsHeap(f.Size(), g_heap);
    if (buf == 0)
        throw std::bad_alloc();
    f.Read(buf, f.Size());
    MemStream s(buf, size, 0);
    void* res;
    g_texMgr->Create(&s, info->Width, info->Height, 1, 0, info->Format, 2, -1, -1, 0, 0, &res);
    Mem_FreeOrRelease(buf, g_heap);
    unsigned edge = info->Height;
    unsigned depth = info->Width / edge;
    void* volume;
    g_texMgr->CreateVolume(edge, edge, depth, 1, 0, info->Format, 2, &volume);
    info->Width = edge;
    info->Height = edge;
    info->Depth = depth;
    CopyVolumeSlices(volume, 0, res, 0);
    g_texMgr->Release(res);
    return volume;
}
