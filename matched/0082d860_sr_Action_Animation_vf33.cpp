// STATUS: 70.1% left: SSE registers in the matrix product (the original keeps the two loaded values of the left row in xmm5/xmm6), and the string slots are 4 bytes too high
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() throw() {}
  void Dump();                                            // 0x48e5a0
};

extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    wchar_t* text;
    long* Rc() const { return (long*)(text - 2); }
    WS(const WS& other) : text(other.text) { if (text) InterlockedIncrement(Rc()); }
    ~WS() { if (text && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    bool IsBlank() const;                             // 0x466dc0
    void ToLower();                                   // 0x468f90
    WS Token(int, const wchar_t*);                     // 0x469990
    WS Remainder(const wchar_t*);                      // 0x469e70
};
struct Id {
    unsigned lo, hi;
    Id(const Id& o) : lo(o.lo), hi(o.hi) {}
    bool operator==(const Id& o) const { return lo == o.lo && hi == o.hi; }
};
extern Id g_nullId;                                   // 0x1277b08
struct Entry { char pad[0xc0]; WS name; int flags; };
struct Resource {
    char pad[0x40];
    Entry entries[2];
    int count;
    int Count() const { return count; }
};
Resource* Resource_LoadAndPublish(const Id&, ErrorLog*);  // 0x49d0f0

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Matrix {
    float m[4][3];
    float& operator()(int i, int j) { return m[i][j]; }
    void SetFromEulerAngles(const Vec3&);              // 0x4f11a0
};
__forceinline void Multiply(Matrix& product, const Matrix& left, const Matrix& right)
{
    product.m[0][0] = left.m[0][0] * right.m[0][0] +
                      left.m[0][1] * right.m[1][0] +
                      left.m[0][2] * right.m[2][0];
    product.m[1][0] = left.m[1][0] * right.m[0][0] +
                      left.m[1][1] * right.m[1][0] +
                      left.m[1][2] * right.m[2][0];
    product.m[2][0] = left.m[2][0] * right.m[0][0] +
                      left.m[2][1] * right.m[1][0] +
                      left.m[2][2] * right.m[2][0];
    product.m[3][0] = left.m[3][0] * right.m[0][0] +
                      left.m[3][1] * right.m[1][0] +
                      left.m[3][2] * right.m[2][0] +
                      right.m[3][0];
    product.m[0][1] = left.m[0][0] * right.m[0][1] +
                      left.m[0][1] * right.m[1][1] +
                      left.m[0][2] * right.m[2][1];
    product.m[1][1] = left.m[1][0] * right.m[0][1] +
                      left.m[1][1] * right.m[1][1] +
                      left.m[1][2] * right.m[2][1];
    product.m[2][1] = left.m[2][0] * right.m[0][1] +
                      left.m[2][1] * right.m[1][1] +
                      left.m[2][2] * right.m[2][1];
    product.m[3][1] = left.m[3][0] * right.m[0][1] +
                      left.m[3][1] * right.m[1][1] +
                      left.m[3][2] * right.m[2][1] +
                      right.m[3][1];
    product.m[0][2] = left.m[0][0] * right.m[0][2] +
                      left.m[0][1] * right.m[1][2] +
                      left.m[0][2] * right.m[2][2];
    product.m[1][2] = left.m[1][0] * right.m[0][2] +
                      left.m[1][1] * right.m[1][2] +
                      left.m[1][2] * right.m[2][2];
    product.m[2][2] = left.m[2][0] * right.m[0][2] +
                      left.m[2][1] * right.m[1][2] +
                      left.m[2][2] * right.m[2][2];
    product.m[3][2] = left.m[3][0] * right.m[0][2] +
                      left.m[3][1] * right.m[1][2] +
                      left.m[3][2] * right.m[2][2] +
                      right.m[3][2];
}

struct Actor;
struct ActorRef { unsigned handle; Actor* Get(); };    // 0x4dbf00
struct Link { char pad[0x10]; ActorRef actor; };
struct ClassData { bool IsA(ClassData*); };            // 0x488ca0
extern ClassData* g_excludedType;                      // 0x1279d84
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Actor {
    V16(a) V16(b) V4(c) virtual void v36();
    virtual void SetTransform(const Matrix&, int);     // +0x94
    V16(d) V16(e) V16(f) V4(g) V4(h) V4(i) virtual void v98();
    virtual bool IsBlocked();                          // +0x18c
    int pad4;
    ClassData* type;
    char padc[0x1d8 - 0xc];
    Link* link;
    Link* GetLink() { return link; }
};
#undef V4
#undef V16

struct __declspec(align(8)) HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  Actor* ResolveSelf();                                // 0x4807b0
  __forceinline Actor* Get() const { return Resolve(&g_handleTable[h & 0xffff], h); }
};

struct Context { char pad[0x70]; HRef actor; };
struct Selector {
    int data[11];
    Selector(const WS&);                               // 0x5864f0
    ~Selector();                                       // 0x5865e0
    Actor* GetOutput(Actor*);                          // 0x588470
    Matrix GetTransform(Actor*);                       // 0x5f5a20
};
namespace gaia {
struct Action {
    char pad[0x1c];
    WS name;
    char pad20[0x50 - 0x20];
    bool done;
    Context* context;
    void vf33();                                       // 0x50afe0
    int GetType();                                     // 0x5b2470
    Actor* GetActor();                                 // 0x5b24d0
};
}
namespace sr {
struct Action_Animation : gaia::Action {
    int mode;
    int value;
    Id animation;
    Selector origin;
    void Dispatch(Actor*, Id, Entry*);                  // 0x82d3b0
    void vf33();
};

// FUNCTION: 0082d860
void Action_Animation::vf33()
{
    gaia::Action::vf33();
    if (done) return;
    if (name.IsBlank()) {
        if (animation == g_nullId) return;
        ErrorLog log;
        Resource* resource = Resource_LoadAndPublish(animation, &log);
        for (int i = 0; i < resource->Count(); ++i) {
            Entry& entry = resource->entries[i];
            WS line(entry.name);
            line.ToLower();
            WS token = line.Token(0, L" ");
            Selector selector(token);
            Actor* actor = selector.GetOutput(context->actor.Get());
            if (actor && !actor->type->IsA(g_excludedType)) {
                WS offset = line.Remainder(L" ");
                if (!offset.IsBlank() && (mode == 1 || mode == 3)) {
                    struct { Vec3 pos, angles; } args;
                    Vec3& pos = args.pos;
                    Vec3& angles = args.angles;
                    // The file orders the angles as Y, X, Z.
                    if (swscanf_s(offset.text, L"%f %f %f %f %f %f",
                            &pos.x, &pos.y, &pos.z, &angles.y, &angles.x, &angles.z) == 6) {
                        Matrix local;
                        local.SetFromEulerAngles(angles);
                        local(3, 0) = pos.x;
                        local(3, 1) = pos.y;
                        local(3, 2) = pos.z;
                        Matrix base = origin.GetTransform(context->actor.ResolveSelf());
                        Matrix product;
                        Multiply(product, local, base);
                        actor->SetTransform(product, 0);
                    }
                }
                Dispatch(actor, g_nullId, &entry);
            }
        }
    } else {
        Actor* actor = 0;
        if (GetType() == 1) {
            actor = GetActor();
        } else if (GetType() == 2) {
            Actor* a = GetActor();
            if (!a->IsBlocked()) {
                Link* link = a->GetLink();
                actor = link->actor.Get();
            }
        }
        if (actor) Dispatch(actor, animation, 0);
    }
    done = true;
}
}
// DOES: [Animation] Runs the animation action once: without a name it plays every entry of the animation resource on the actor each entry selects, with an optional position and angle offset; otherwise it plays the animation on the chosen actor.
