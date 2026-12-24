// STATUS: MATCH
// DOES: [Loading] Loads the description of a corner point format and creates it on the graphics card.
// NAME: Elemental::VertexDeclaration::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01279bd8;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline int MapId(int id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279bd8); }

struct ElemArray {
  void* data;
  int count;
  int extra[2];
  ElemArray() : data(0), count(0) {}
  ~ElemArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
void ReadArray(Stream* s, ElemArray* a);

struct Device {
  virtual void f0();
};
struct DeviceVt {
  void* slots[0x49];
  void (__thiscall* CreateDecl)(Device*, ElemArray*, void**);
};
extern Device* g_device;

namespace Elemental {
struct Resource {
  void Load(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
struct VertexDeclaration : Resource {
  int field_40;
  void* field_44;
  void Load(Stream* s, int id, Header* h);
};

// FUNCTION: 00578090
void VertexDeclaration::Load(Stream* s, int id, Header* h) {
  Resource::Load(s, MapId(id), h);
  if (h->version <= 0) {
    s->Read(&field_40, 4);
    void** p = &field_44;
    *p = 0;
    ElemArray a;
    ReadArray(s, &a);
    if (a.count != 0) {
      Device* d = g_device;
      ((DeviceVt*)*(void**)d)->CreateDecl(d, &a, p);
    }
  }
}
}
