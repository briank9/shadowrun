// STATUS: 3.7% - unneeded volatile removed; sketch only (424 of 1852 bytes): control flow and helper calls mapped, handle lookups via the volatile Resolve helper; most of the body is not written yet
// Actor_UpdateTargetSelection: per-frame targeting. Two handle-table lookups (+0x14 and +0x1c), vec copies, flags.
struct HandleEntry { void* obj; unsigned check; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->check;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
void* __fastcall HandleTable_ResolveSlot(void* p);

#define F32(p, o) (*(float*)((char*)(p) + (o)))
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U8(p, o)  (*(unsigned char*)((char*)(p) + (o)))
#define D64(p, o) (*(double*)((char*)(p) + (o)))

typedef char (__thiscall *VCharFn)(void*);
typedef void* (__thiscall *VPtrFn)(void*);
typedef float (__thiscall *VFloatFn)(void*, void*);

struct Vec3Dst { void Init(void* p1, void* p2); char Check(int a, int b); };
struct TblEnt { char Find(void* p); char Cache(void* p); };
struct Target { int Flag(int h); int Step(int h); int Ok(int h); int Get(void* p, unsigned char* f); int Sel(void* p, unsigned char* f); };

struct Actor {
  void UpdateTargetSelection();
};

// FUNCTION: 005cf3a0
void Actor::UpdateTargetSelection() {
  void* a = ResolveH(&g_HandleTable[I32(this, 0x14) & 0xffff], I32(this, 0x14));

  // local vector copies
  float lx = F32(this, 0x104), ly = F32(this, 0x108), lz = F32(this, 0x10c);
  float tmp[3];
  tmp[0] = lx; tmp[1] = ly; tmp[2] = lz;
  ((Vec3Dst*)((char*)this + 0x170))->Init((char*)this + 0x50, tmp);
  ((Vec3Dst*)((char*)this + 0x320))->Init((char*)this + 0x20, tmp);
  tmp[0] = F32(this, 0x74); tmp[1] = F32(this, 0x78); tmp[2] = F32(this, 0x7c);
  ((Vec3Dst*)((char*)this + 0x290))->Init((char*)this + 0xe0, tmp);
  ((Vec3Dst*)((char*)this + 0x3b0))->Init((char*)this + 0x80, tmp);
  tmp[0] = F32(this, 0x134); tmp[1] = F32(this, 0x138); tmp[2] = F32(this, 0x13c);
  ((Vec3Dst*)((char*)this + 0x200))->Init((char*)this + 0x50, tmp);

  bool bVar3 = false;
  char c = ((VCharFn)((*(void***)this)[10]))(this);
  if (c != 0) {
    void* p = ((VPtrFn)((*(void***)a)[0x194 / 4]))(a);
    void* q = HandleTable_ResolveSlot(p);
    if (q != 0 && ((VCharFn)((*(void***)q)[0x200 / 4]))(q) != 0) bVar3 = true;
  }
  c = ((Vec3Dst*)((char*)this + 0x320))->Check(1, 1);
  if (c != 0) {
    U8(this, 0x441) = 1;
    double d = (double)F32(a, 0x1dc);
    if ((float)(d * d) > F32(this, 0x32c)) bVar3 = true;
  }

  void* b = ResolveH(&g_HandleTable[I32(this, 0x1c) & 0xffff], I32(this, 0x1c));
  (void)b;
  (void)bVar3;
}
