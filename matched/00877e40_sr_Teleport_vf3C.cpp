// STATUS: MATCH
// DOES: [Magic] Gives the display values while the body dissolves and appears again in a teleport.
// NAME: sr::Teleport::GetShaderValues
// sr::Teleport::vf3C
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ctx;
struct Inst;
struct IdEnt { unsigned short id; short pad; };
struct Ref {
  char pad_0[0x48];
  IdEnt* ids;
  int count;
  char* data;
  void ForEachEntry(Ctx* c);
};
struct Obj {
  Ref* GetOrRefresh();
  Ref* GetOrRefreshB();
};
struct Inst {
  int AllocEntry16(Ctx* c, unsigned short id, void* d);
  void InitOnce(Ctx* c);
};
struct Target { char pad_0[0x1dc]; float progress; };
struct Ctx {
  Inst* SetActiveWithNotify(int a, Target* t, int z);
};

struct Teleport {
  char pad_0[0x1c];
  unsigned handle;
  char pad_20[0x28 - 0x20];
  int mode;
  float GetTimerFraction();
  float GetPropFraction();
  bool vf3C(Ctx* ctx, Target* target, int a3, Inst** outInst, int* outKind);
};

// FUNCTION: 00877e40
bool Teleport::vf3C(Ctx* ctx, Target* target, int a3, Inst** outInst, int* outKind) {
  bool r = false;
  if (mode == 1 || mode == 5) {
    Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    float f = GetTimerFraction();
    float g = GetPropFraction();
    Ref* ref;
    float h;
    if (mode == 1) {
      ref = o->GetOrRefresh();
      h = f;
    } else {
      ref = o->GetOrRefreshB();
      h = 1.0 - g;
    }
    if (ref) {
      Inst* inst = ctx->SetActiveWithNotify(a3, target, 0);
      if (inst) {
        ref->ForEachEntry(ctx);
        int n = ref->count;
        for (int i = 0; i < n; i++) {
          char* d = ref->data + i * 0x10;
          const IdEnt& e = ref->ids[i];
          if (!inst->AllocEntry16(ctx, e.id, d))
            return false;
        }
        target->progress = h;
        *outInst = inst;
        *outKind = 0xf;
        r = true;
        inst->InitOnce(ctx);
      }
    }
  }
  return r;
}
