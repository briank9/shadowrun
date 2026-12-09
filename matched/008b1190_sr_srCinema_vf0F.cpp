// STATUS: 28.6% structure/calls/branches all right; original keeps 0 in ebx (xor ebx,ebx; cmp esi,ebx; &cache in ebp), ours uses test/imm 0 so every row shifts
struct Tree { bool IsAncestorOf(void* t); };   // 0x488ca0
extern void* g_tA;   // 0x1957a30
extern void* g_t1;   // 0x1279618
extern void* g_t2;   // 0x1279a78
extern void* g_t3;   // 0x195a0e0
extern void* g_t4;   // 0x1279db4
extern void* g_t5;   // 0x1279d84
extern void* g_t6;   // 0x1279c24

struct Entry {
  virtual void e00();
  virtual void e01();
  virtual void e02();
  virtual void e03();
  virtual void e04();
  virtual void e05();
  virtual void e06();
  virtual void F1c();
  virtual void e08();
  virtual void e09();
  virtual void e0a();
  virtual void e0b();
  virtual void e0c();
  virtual void e0d();
  virtual void e0e();
  virtual void e0f();
  virtual void e10();
  virtual void e11();
  virtual void e12();
  virtual void e13();
  virtual void e14();
  virtual void F54();
  virtual void e16();
  virtual void e17();
  virtual void e18();
  virtual void e19();
  virtual void e1a();
  virtual void e1b();
  virtual void e1c();
  virtual void e1d();
  virtual void e1e();
  virtual void e1f();
  virtual void e20();
  virtual void e21();
  virtual void e22();
  virtual void e23();
  virtual void e24();
  virtual void e25();
  virtual void e26();
  virtual void e27();
  virtual void e28();
  virtual void e29();
  virtual void e2a();
  virtual void e2b();
  virtual void e2c();
  virtual void e2d();
  virtual void e2e();
  virtual void e2f();
  virtual void e30();
  virtual void e31();
  virtual void e32();
  virtual void e33();
  virtual void e34();
  virtual void Fd4();
  int pad_4; Tree* tree;
  void SetPose(void* a, void* b, int c);   // 0x7c3f10
};
struct Svc {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void Notify(Entry* e);
};
struct Handler {
  virtual void h00();
  virtual void h01();
  virtual void h02();
  virtual void h03();
  virtual void h04();
  virtual void h05();
  virtual void h06();
  virtual void h07();
  virtual void h08();
  virtual void h09();
  virtual void h0a();
  virtual void h0b();
  virtual void h0c();
  virtual void h0d();
  virtual void h0e();
  virtual void h0f();
  virtual void h10();
  virtual void h11();
  virtual void h12();
  virtual void h13();
  virtual void h14();
  virtual void h15();
  virtual void h16();
  virtual void h17();
  virtual void h18();
  virtual void h19();
  virtual void h1a();
  virtual void h1b();
  virtual void h1c();
  virtual void h1d();
  virtual void h1e();
  virtual void h1f();
  virtual void h20();
  virtual void h21();
  virtual void h22();
  virtual void h23();
  virtual void h24();
  virtual void h25();
  virtual void h26();
  virtual void h27();
  virtual void h28();
  virtual void h29();
  virtual void h2a();
  virtual void h2b();
  virtual void h2c();
  virtual void h2d();
  virtual void h2e();
  virtual void h2f();
  virtual void h30();
  virtual void h31();
  virtual void h32();
  virtual void h33();
  virtual void h34();
  virtual void h35();
  virtual void h36();
  virtual void h37();
  virtual void h38();
  virtual void h39();
  virtual void h3a();
  virtual void h3b();
  virtual void h3c();
  virtual void h3d();
  virtual void h3e();
  virtual void h3f();
  virtual void h40();
  virtual void h41();
  virtual void h42();
  virtual void h43();
  virtual void h44();
  virtual void h45();
  virtual void h46();
  virtual void h47();
  virtual void h48();
  virtual void h49();
  virtual void h4a();
  virtual void h4b();
  virtual void h4c();
  virtual void h4d();
  virtual void h4e();
  virtual void h4f();
  virtual void Handle(Entry* e);
};
extern Svc* g_svc;   // 0x1942c1c

struct Cache { int v; };
struct __declspec(align(8)) CacheIter {
  Cache* c;
  int b;
  CacheIter(Cache* p) : c(p), b(0) {}
  void Reclaim();        // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct World { char pad_0[0x9c]; Cache cache; };
extern World* g_world;   // 0x1279074

struct HTable { Handler* Lookup(); };   // 0x58b830
struct List { void UnlinkAll(); };      // 0x480b10

namespace sr {
struct srCinema {
  char pad_0[0x18];
  Cache cache;        // +0x18
  char pad_1c[0x38 - 0x1c];
  HTable table;       // +0x38
  char pad_39[0xc0 - 0x39];
  char poseA[0xc];    // +0xc0
  char poseB[0xc];    // +0xcc
  bool pending;       // +0xd8
  void vf0F();
  __forceinline void Dispatch(Entry* e, Svc* svc) {
      if (e->tree->IsAncestorOf(g_t1)) e->F54();
      else if (e->tree->IsAncestorOf(g_t2)) svc->Notify(e);
      else if (e->tree->IsAncestorOf(g_t3)) e->F1c();
      else if (e->tree->IsAncestorOf(g_t4)) {
        if (!e->tree->IsAncestorOf(g_t5)) e->Fd4();
        else table.Lookup()->Handle(e);
      }
      else if (e->tree->IsAncestorOf(g_t6)) e->F1c();
  }
};

// FUNCTION: 008b1190
void srCinema::vf0F()
{
  Svc* svc = g_svc;
  __declspec(align(8)) CacheIter it(&g_world->cache);
  it.Reclaim();
  {
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_tA) && pending) {
        e->SetPose(poseA, poseB, 1);
        pending = false;
      }
    }
  }
  {
    it = CacheIter(&cache);
    it.Reclaim();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      Dispatch(e, svc);
    }
  }
  ((List*)&cache)->UnlinkAll();
}
}
