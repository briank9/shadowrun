// STATUS: MATCH
// DOES: [Rendering] Creates a texture for movie pictures and returns its memory address and size.
// NAME: MovieTexture_Create
// Creates a DXTexture (class operator new = TLS heap + bad_alloc), optionally locks level 0 and returns bits/pitch/size.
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_texHeap;                                             // 0x127968c

struct LockedRect { int Pitch; void* pBits; };

struct IDirect3DTexture9 {
  virtual void __stdcall v00(); virtual void __stdcall v01(); virtual void __stdcall v02(); virtual void __stdcall v03();
  virtual void __stdcall v04(); virtual void __stdcall v05(); virtual void __stdcall v06(); virtual void __stdcall v07();
  virtual void __stdcall v08(); virtual void __stdcall v09(); virtual void __stdcall v0a(); virtual void __stdcall v0b();
  virtual void __stdcall v0c(); virtual void __stdcall v0d(); virtual void __stdcall v0e(); virtual void __stdcall v0f();
  virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12();
  virtual long __stdcall LockRect(unsigned level, LockedRect* r, const void* rect, unsigned flags);
  virtual long __stdcall UnlockRect(unsigned level);
};

namespace DirectX {
struct DXTexture {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_texHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_texHeap); }
  DXTexture();                                                      // 0xbcb780
  virtual ~DXTexture();
  virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Create(int w, int h, int d, int levels, int a, int b, int c);
  IDirect3DTexture9* m_tex;                                         // +0x04
};
}

// FUNCTION: 00731a00
bool __stdcall Texture_CreateLocked(int w, int h, int fmt, int pool, DirectX::DXTexture** out,
                                    void** bits, int* pitch, int* size)
{
  DirectX::DXTexture* t = new DirectX::DXTexture;
  *out = t;
  t->Create(w, h, 1, 1, 0, fmt, pool);
  if ((*out)->m_tex != 0) {
    if (bits != 0) {
      LockedRect r;
      (*out)->m_tex->LockRect(0, &r, 0, 0);
      *bits = r.pBits;
      *pitch = r.Pitch;
      *size = r.Pitch * h;
      (*out)->m_tex->UnlockRect(0);
      return true;
    }
    *size = w * h;
    return true;
  }
  delete *out;
  *out = 0;
  return false;
}
