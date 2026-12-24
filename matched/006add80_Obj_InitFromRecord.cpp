// STATUS: MATCH
// DOES: [Particles] Sets up a component from its data record: size, flags, transforms, handles and the element buffer, then initialises every element.
// FILLER: J_(r) (x ? x : x, emits nothing) fixes the registers of the second AssignNodeRef call
extern const float g_zero;    // 0xf1b18c
extern const float g_one;     // 0xf1b190
struct AllocDesc;
extern AllocDesc bufferDesc;  // 0x127991c
void* operator new[](unsigned int, AllocDesc&);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }

namespace PixelStorm {
typedef unsigned char Byte;
typedef unsigned short Word;
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct __declspec(align(16)) Mat34 {
  Vec3 r0, r1, r2, t;
  Mat34() {
    float z = g_zero;
    float o = g_one;
    r0 = Vec3(o, z, z);
    r1 = Vec3(z, o, z);
    r2 = Vec3(z, z, o);
    t = Vec3(z, z, z);
  }
};

struct ByteBuffer {
  Byte* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      Byte* fresh = new (bufferDesc) Byte[n];
      if (data) {
        int count = n < capacity ? n : capacity;
        while (count) {
          --count;
          fresh[count] = data[count];
        }
        delete[] data;
      }
      data = fresh;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
  unsigned h;
  void AssignNodeRef(void*);    // 0x47c770
  template<class T> __forceinline T* Resolve() const {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
  }
};

struct Listener {
  char pad[0x59];
  Byte words;
};

struct Component;
struct Controller {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Init(Component*);
  char pad[0x3c];
  unsigned words;
};

struct Record {
  char pad[0x44];
  unsigned* id;
  unsigned f48, f4c;
  Byte f50, width, height, f53, f54;
  char pad55[2];
  bool b57, b58;
  void* node;                 // +0x5c
  char pad60[0x20];
  Handle listener, controller;
  Word count;
  Byte extra;
};

struct Component {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29();
  virtual void InitElement(float* p);
  char pad10[0xcc - 0x10];   // Aligned data starts after the padded vptr.
  Byte fcc, fcd;
  unsigned fd0;
  Handle node;
  char padd8[8];
  ByteBuffer buffer;
  int fe8;
  Byte width, fed;
  unsigned id, ff4;
  Handle record;
  Byte offset, height;
  char padfe[0x140 - 0xfe];
  Word capacity, area, stride, baseWords;
  char pad148[0x190 - 0x148];
  unsigned flags;
  char pad194[12];
  Mat34 a, b;
  double time;
  float elapsed;
  char pad20c[8];
  Word used, first, last;
  void InitFromRecord(Record* r, int);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 006add80
void Component::InitFromRecord(Record* r, int) {
  fd0 = r->f4c;
  fcc = r->f53;
  fcd = r->f54;
  ff4 = 0;
  fed = r->f50;
  width = r->width;
  height = r->height;
  area = height * width;
  node.AssignNodeRef(r->node);
  record.AssignNodeRef(J_(r));
  capacity = r->count;
  used = 0;
  flags = 1;
  if (r->b57) flags |= 2;
  if (r->b58) flags |= 4;
  elapsed = 0.0f;
  time = -1.0;
  a = Mat34();
  b = Mat34();
  last = capacity;
  first = capacity;
  id = *r->id;

  Listener* listener = r->listener.Resolve<Listener>();
  Controller* controller = r->controller.Resolve<Controller>();
  offset = (Byte)controller->words;
  baseWords = listener->words;
  stride = r->extra + baseWords;
  buffer.Resize((stride * capacity + offset) * sizeof(float));
  controller->Init(this);
  for (Word i = 0; i < capacity; ++i)
    InitElement((float*)buffer.data + (i * stride + offset));
}
}
