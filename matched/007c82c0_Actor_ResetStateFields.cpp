// STATUS: MATCH
// DOES: [Player] Prepares the player to watch: view from outside, no HUD markers, ear for sounds at the camera.
// NAME: sr::humanPlayer::StartSpectating
#include <emmintrin.h>
#include <string.h>
#pragma intrinsic(memset)
template<class T> inline T Tn(T x) { return x ? x : x; }

struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;

struct Id8 { int lo; int hi; };
struct SrcA { char pad_0[0x48]; };
struct DerA : SrcA, Id8 {};

struct UserIdentifier {
  char pad_0[0xd0];
  int type;
  char pad_d4[0xdc - 0xd4];
  bool flag_dc;
  char pad_dd[0x120 - 0xdd];
  Id8 id;
  char pad_128[0x29c - 0x128];
  bool flag_29c;
  char pad_29d[0x2f0 - 0x29d];
  UserIdentifier() throw();
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x38)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x38)); }
};

struct GameUser { char pad_0[0x58]; DerA sub; };
struct UserId;
struct NetMgr {
  GameUser* CastUserToGameUser(UserId* u);   // 0x680ca0
  void AuthorizeTransaction(UserIdentifier* u); // 0x64b460
};
extern NetMgr g_0193e520;

struct HObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44();
  virtual void Start(int t, float f);   // 0xb4
};
struct AnimObj {
  void SetBlendAndStart(int mode, float t);   // 0x8f9230
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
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

__forceinline void* ResolveH(const unsigned& h) { return ResolvePre(&g_HandleTable[h & 0xffff], h); }
struct Hnd { unsigned h; __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); } };
struct Mgr { char pad_0[0x40]; unsigned h[1]; };
extern Mgr* g_01277b7c;
struct Slots { void SetItemOrClear(int i, void* o); };  // 0x4e3560
extern Slots* g_01279030;
struct Cfg { char pad_0[0x10d]; bool f10d; };
extern Cfg* g_01279074;

struct Connect { int GetVal(); };   // 0x539d90
Connect* __cdecl Connect_EnsureInitAndGet();   // 0x53cfe0

struct Cam {
  float f[11];
  Cam() { f[0] = 0.0f; f[1] = 0.0f; f[2] = 0.0f; f[3] = 0.0f; f[4] = 0.0f; f[5] = 0.0f;
          f[6] = 0.0f; f[7] = 0.0f; f[8] = 0.0f; f[9] = 0.0f; f[10] = 0.0f; }
};

struct Actor {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsActive();   // 0x4c
  virtual void v20();
  virtual int Index();       // 0x54
  char pad_4[0x60 - 4];
  char user[0x2e0 - 0x60];
  Hnd h2e0;
  Hnd h2e4;
  char pad_2e8[0x548 - 0x2e8];
  bool f548;
  char pad_549[0x564 - 0x549];
  int z564[0x14];
  int z5b4[0x32];
  char pad_67c[0x6a4 - 0x67c];
  bool f6a4;
  char pad_6a5[0x6b0 - 0x6a5];
  bool f6b0;
  void SetupCamera(Cam* c);  // 0x7c5cc0
  void Fix1();               // 0x7c7700
  void Fix2();               // 0x7c7830
  void ResetStateFields();
};

// FUNCTION: 007c82c0
void Actor::ResetStateFields()
{
  __m128i zz = _mm_setzero_si128();
  _mm_storel_epi64((__m128i*)&z564[0], zz);
  _mm_storel_epi64((__m128i*)&z564[2], zz);
  _mm_storel_epi64((__m128i*)&z564[4], zz);
  _mm_storel_epi64((__m128i*)&z564[6], zz);
  _mm_storel_epi64((__m128i*)&z564[8], zz);
  _mm_storel_epi64((__m128i*)&z564[10], zz);
  _mm_storel_epi64((__m128i*)&z564[12], zz);
  _mm_storel_epi64((__m128i*)&z564[14], zz);
  _mm_storel_epi64((__m128i*)&z564[16], zz);
  _mm_storel_epi64((__m128i*)&z564[18], zz);
  for (int i = 0; i < 0x32; i++) z5b4[i] = 0;
  if (IsActive()) {
    if (!f548) {
      __declspec(align(16)) Cam c;
      SetupCamera(&c);
    }
    Mgr* m = g_01277b7c;
    HObj* o = (HObj*)ResolveH(m->h[Index()]);
    int v = Connect_EnsureInitAndGet()->GetVal();
    o->Start(v, 0.0f);
    f6b0 = true;
    f6a4 = true;
    if (!h2e4.Get())
      Fix1();
    if (!h2e0.Get())
      Fix2();
    Slots* s = g_01279030;
    if (s) {
      s->SetItemOrClear(Index(), ResolveH(m->h[Index()]));
    }
    ((AnimObj*)h2e4.Get())->SetBlendAndStart(1, 0.0f);
  } else {
    f6b0 = false;
    f6a4 = false;
  }
  if (g_01279074->f10d) {
    GameUser* g = Tn(g_0193e520.CastUserToGameUser((UserId*)user));
    DerA* x = &g->sub;
    UserIdentifier* u = new UserIdentifier;
    u->type = 4;
    u->id = *(Id8*)x;
    { bool& q = u->flag_dc; q = false; }
    u->flag_29c = true;
    g_0193e520.AuthorizeTransaction(u);
  }
}
