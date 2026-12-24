// STATUS: 81.0% the contact loop now keeps its own Kind (it no longer overwrites the one of the hits loop). Same instructions except: contacts dtor's 3 zero stores are dropped (dead), scratch regs of the last team pair rotated, scalar stack slots permuted
// DOES: [Combat] Handles what an attack motion touched: creates a hit effect and an aim record for every character it struck, reports hits between players to the orders system, and spawns the separate surface effect once when a surface contact is pending.
// FLAGS: /Ox /Gy /EHsc /arch:SSE2 /MD
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); void ExtUse(void*);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  wchar_t* s;
  StrBuf(const wchar_t*);
  ~StrBuf() throw();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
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
  virtual ~ErrorLog() {}
};

struct Pair {
  int a, b;
  Pair& operator=(const Pair& p) { a = p.a; b = p.b; return *this; }
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { unsigned value; Kind() : value(3) {} Kind(const Kind& k) : value(k.value) {} };
void __cdecl Order_Callback();                     // 0x7fc340


struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(LengthSq()); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};
struct __declspec(align(16)) Mat { Vec3 axes[3], pos; Vec3 Position() const { return pos; } };

template<class T> struct Vector {
    int allocator;
    T *begin, *end, *capacity;
    Vector() : begin(0), end(0), capacity(0) {}
    ~Vector() {
        if (begin) Mem_FreeOrRelease(begin, DAT_011e86d8);
        capacity = end = begin = 0;
    }
    unsigned size() const { return begin == 0 ? 0 : end - begin; }
};
struct Contact { unsigned* p; int index; };
Kind Wrap_CallWithValue(unsigned, int);
struct Actor;
extern int g_callbackHeap;
struct Callback {
    int data[3];
    static void* operator new(unsigned, int*);
    Callback(unsigned, int);
};
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int, Actor*, Actor*, void*, int, void*, int, int, int);
  virtual void v7(); virtual void v8();
  virtual void SetDirection(const Vec3&);
  virtual void SetPosition(const Vec3&);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0xe0 - 0x88];
  Callback* callback;
  char pad_e4[0xc];
  int blend;
  float scale;
  char pad_f8[8];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  void SetBlend(int b, float s) { blend = b; scale = s; }
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};


struct Orders {
    void Forward(int, Actor*, Actor*, int, int, int, int, int, int, const StrBuf&, int);
};
Orders* Global_GetOrders();
struct OrderData { char pad0[0x90]; int type; };
struct Resource { char pad0[0xe0]; Pair order; };
Resource* LoadResource(const Pair&, ErrorLog&);
OrderData* LoadOrder(const Pair&, ErrorLog&);
struct Info { char pad0[0x338]; int id; };
struct InfoRef { Info* Get(); };
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_playerType;
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Player {
    V16(p0) V16(p1) V16(p2) V16(p3) V4(p4) V4(p5)
    virtual void p6(); virtual void p7();
    virtual bool CheckActor(Actor*);
    bool GetState();
};
struct PlayerRef { Player* Get(); };
struct Actor {
    V16(a0) V16(a1)
    virtual void a2(); virtual void a3(); virtual void a4();
    virtual Mat GetMatrix();
    int pad4;
    Type* type;
    char padC[0x1c - 0xc];
    InfoRef info;
    char pad1d[0x80 - 0x1d];
    int color;
    char pad84[0xf90 - 0x84];
    PlayerRef player;
    __declspec(noalias) void ProbeBodyPairs(Vector<unsigned>&, Vector<Contact>&, void*, void*);
    Pair GetPair(int);
    Pair GetOtherPair(int);
    bool Active();
    bool Busy();
    Vec3 GetPosition();
    void ComputeBlend(Actor*, int, int*, float*, unsigned*);
    Kind GetKind();
};
struct Settings {
    char pad0[0x348];
    bool blend;
    char pad349[0x4cf - 0x349];
    bool custom;
    Pair GetPair(int);
    Pair GetOtherPair(int);
};
struct AimRecord { int data[14]; AimRecord(); };
struct Motion {
    char pad0[0x1c];
    unsigned settingsHandle;
    char pad20[0x428 - 0x20];
    bool suppress;
    char pad429[2];
    bool pending;
    char pad42c[0x44c - 0x42c];
    unsigned actorHandle;
    char pad450[0x4b8 - 0x450];
    int data4b8[5], data4cc[5];
    void BuildAimRecord(AimRecord&, Actor*, int);
    void SendRecord(AimRecord&);
    void Motion_UpdateLargeState(int, void*, bool);
};

// FUNCTION: 00897f20
void Motion::Motion_UpdateLargeState(int index, void* context, bool busy)
{
    Settings* settings = (Settings*)ResolveMid(&g_HandleTable[settingsHandle & 0xffff], settingsHandle);
    Actor* actor = (Actor*)ResolveMid(&g_HandleTable[actorHandle & 0xffff], actorHandle);
    if (!actor) return;

    Vector<unsigned> hits;
    Vector<Contact> contacts;
    if (0) ExtUse(&hits);
    actor->ProbeBodyPairs(hits, contacts, data4b8, data4cc);
    Kind first;
    bool have = false;
    if (hits.size()) {
        Pair pair = g_NoTeam;
        if (settings->custom) {
            pair = actor->GetPair(index);
            if (!(pair == g_NoTeam)) goto probe;
        }
        pair = settings->GetPair(index);
probe:

        for (unsigned* it = hits.begin; it != hits.end; ++it) {
            if (pair == g_NoTeam) continue;
            Actor* other = (Actor*)ResolveMid(&g_HandleTable[*it & 0xffff], *it);
            if (!actor->Active() || actor->Busy() != busy) continue;

            Mat matrix = other->GetMatrix();
            Vec3 position = actor->GetPosition();
            int blend = 0;
            float scale = 1.0f;
            unsigned code = 0;
            if (settings->blend && other->type->IsAncestorOf(g_playerType))
                other->ComputeBlend(actor, 0, &blend, &scale, &code);
            Kind kind = other->GetKind();
            if (blend) kind.value = (kind.value & 0xfffc0003) | (code << 2);
            if (!have) {
                first = kind;
                have = true;
            }

            OrderFormsrEvent* event = new OrderFormsrEvent(pair, kind, 3, 0, matrix, 0, 0, Order_Callback);
            Vec3 src = actor->GetMatrix().Position();
            Vec3 dst = other->GetMatrix().Position();
            event->callback = new (&g_callbackHeap) Callback(kind.value, 1);
            if (busy) event->SetTarget(0, other, actor, 0, 0, context, 0, 1, 0);
            else event->SetTarget(0, other, actor, context, 0, 0, 0, 1, 0);
            event->color = actor->color;
            event->SetPosition(position);
            Vec3 dir = dst - src;
            dir.Normalize();
            event->SetDirection(dir);
            if (blend) {
                event->SetBlend(blend, scale);
            }
            event->Post();

            AimRecord record;
            BuildAimRecord(record, other, index);
            SendRecord(record);
            if (!suppress && other->type->IsAncestorOf(g_playerType)) {
                Player* player = other->player.Get();
                actor->player.Get();
                if (player) {
                    int srcId = actor->info.Get()->id;
                    int dstId = other->info.Get()->id;
                    int type = 19;
                    ErrorLog log;
                    Resource* resource = LoadResource(pair, log);
                    if (resource) {
                        OrderData* order = LoadOrder(resource->order, log);
                        if (order) type = order->type;
                    }
                    if (player->GetState() && !player->CheckActor(actor))
                        Global_GetOrders()->Forward(7, other, actor, -1, srcId, -1, 0, type, 0, L"", 0);
                    Global_GetOrders()->Forward(4, actor, other, -1, dstId, -1, 0, type, 0, L"", 0);
                    if (player->GetState())
                        Global_GetOrders()->Forward(3, other, actor, -1, srcId, -1, 0, type, 0, L"", 0);
                }
            }
        }
    } else {
        if (!contacts.size()) goto done;
        if (!pending) goto done;
        bool found = false;
        Contact* it = contacts.begin;
        while (it != contacts.end && !found) {
            unsigned v = *it->p;
            Kind k; k = Wrap_CallWithValue(v, it->index);
            unsigned code = (k.value >> 2) & 0xffff;
            if (code != 14 && code != 13) found = true;
            ++it;
        }
        if (!found) goto done;
        _ReadWriteBarrier();
    }
    if (pending) {
        Pair pair = g_NoTeam;
        if (settings->custom) {
            pair = actor->GetOtherPair(index);
            if (!(pair == g_NoTeam)) goto spawn;
        }
        pair = settings->GetOtherPair(index);
        if (pair == g_NoTeam) goto done;
spawn: {
        Mat matrix = actor->GetMatrix();
        OrderFormsrEvent* event = new OrderFormsrEvent(pair, first, 3, 0, matrix, 0, 0, Order_Callback);
        if (busy) event->SetTarget(0, actor, actor, 0, 0, context, 0, 1, 0);
        else event->SetTarget(0, actor, actor, context, 0, 0, 0, 1, 0);
        event->color = actor->color;
        event->Post();
        pending = false;
    } }
done:;
}
