// STATUS: MATCH
// DOES: [Particles] Creates the settings of an effect with very many particles with standard values.
// NAME: PixelStorm::HighCapacityRenderer::HighCapacityRenderer
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  HRef() : h(0) {}
  ~HRef();
  __forceinline void Release() {
    RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

struct List {
    int alloc;
    void* head;
    unsigned size;
    void* BuyNode();
    List() : head(BuyNode()), size(0) {}
    ~List();
};

namespace PixelStorm {
struct BakedModule {
    char pad_4[0x4c];
    HRef ref;
    char pad_54[0xc];
    BakedModule(int a);
    virtual ~BakedModule();
};

struct HighCapacityRenderer : BakedModule {
    short f60;
    char pad_62[0xe];
    float f70[8];
    char pad_90[0x14];
    float gravity;
    char pad_a8[8];
    float fb0[4];
    float fc0, fc4;
    int pad_c8[2];
    float fd0, fd4, fd8, fdc;
    float fe0, fe4, fe8, fec;
    float ff0, ff4, ff8, ffc;
    float f100, f104, f108, f10c;
    float f110, f114, f118, f11c;
    float f120, f124, f128;
    int f12c, f130, f134, f138, f13c;
    void* buffer;
    int f144;
    HRef table;
    List list;
    int f158;
    bool f15c, f15d, f15e;
    HighCapacityRenderer(int a);
    virtual ~HighCapacityRenderer();
};

// FUNCTION: 006b6290
HighCapacityRenderer::HighCapacityRenderer(int a) : BakedModule(a)
{
    ref.Release();
    buffer = 0;
    f134 = 0;
    f138 = 0;
    f15d = true;
    f158 = 1;
    f60 = 1;
    f12c = 0;
    f130 = 2;
    ff4 = ff8 = 0.5f;
    fc0 = 1.0f;
    fc4 = 1.0f;
    fd0 = 1.0f;
    fb0[0] = 1.0f;
    fb0[1] = 1.0f;
    fb0[2] = 1.0f;
    fb0[3] = 1.0f;
    f70[0] = 1.0f;
    f70[1] = 1.0f;
    f70[2] = 1.0f;
    f70[3] = 1.0f;
    f70[4] = 1.0f;
    f70[5] = 1.0f;
    f70[6] = 1.0f;
    f70[7] = 1.0f;
    fd4 = 1.0f;
    fd8 = 20.0f;
    fdc = 10.0f;
    fe0 = 0.0f;
    fe4 = 0.0f;
    fe8 = 1.0f;
    fec = 1.0f;
    ff0 = 1.0f;
    ffc = -1.0f;
    f100 = 1.0f;
    f104 = 0.0f;
    f108 = 10.0f;
    f10c = -1.0f;
    gravity = -9.81f;
    f110 = 1.0f;
    f114 = 1.0f;
    f118 = 10.0f;
    f11c = 5.0f;
    f120 = 10.0f;
    f124 = 20.0f;
    f128 = 50.0f;
    f15e = false;
    f15c = false;
}
}
