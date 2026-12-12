// STATUS: 62.0% only real diff: info ptr in ebp + size in edi (original edi/ebp, size built with lea ebp,[edx+eax], 2 bytes); all else identical (rc_bad)
// Texture load from file: D3DX image info + read whole file into memory + create through the texture manager.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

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
};
extern TexMgr* g_texMgr;

// FUNCTION: 00bd2840
void* Texture_LoadFromFile(const char* name, ImageInfo* info)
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
    void* buf = Mem_AllocWithTlsHeap(size, g_heap);
    if (buf == 0)
        throw std::bad_alloc();
    f.Read(buf, f.Size());
    MemStream s(buf, size, 0);
    void* res;
    g_texMgr->Create(&s, info->Width, info->Height, 1, 0, info->Format, 2, -1, -1, 0, 0, &res);
    Mem_FreeOrRelease(buf, g_heap);
    return res;
}
