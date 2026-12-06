// sr::VTV::vf4D: thiscall(char). Looks up a handle entry, bails out (byte_347 = 1) if stale, otherwise takes a
// lock (SyncGuard with EH frame), and runs one of three branches on param_2 / the object flags.
// STATUS: 20.1% no EH frame at entry (original has frame before the early return; the try-wrap variant scored 15.3%)
// FLAGS: /O2 /Gy /EHsc
struct Tree { char IsAncestorOf(int h); };
struct SyncObj {
  void ResetEventAndEnter();
  void ReleaseSignal();
};
struct SyncGuard {
  SyncObj* lock;
  SyncGuard(SyncObj* l) : lock(l) { lock->ResetEventAndEnter(); }
  ~SyncGuard() { lock->ReleaseSignal(); }
};

struct Handled {
  char pad_0[8];
  Tree* field_8;
  char pad_c[0x1c - 0xc];
  char byte_1c;
  char byte_1d;
  char pad_1e[0x3c - 0x1e];
  char byte_3c;
  void ClearSubHandleFlag();
  void InitOnceFlag();
  void ReleaseOptionalHandle();
  void MarkDirtyOnce();
};

struct Owner60 { void* Resolve(); };
struct Block190 { void CopyBlock(void* p); };

extern unsigned g_HandleTable[];
extern unsigned g_HandleTable_check[];
extern int DAT_01279f48;
extern char* g_syncbase;

typedef void (__thiscall *VFi)(void* self, int a);

struct VTV {
  char pad_0[0x60];
  Owner60 field_60;
  char pad_64[0xa0 - 0x64];
  unsigned field_a0;
  char pad_a4[0x190 - 0xa4];
  Block190 field_190;
  char pad_194[0x347 - 0x194];
  char byte_347;
  void vf4D(char param_2);
};

// FUNCTION: 008e2730
void VTV::vf4D(char param_2) {
  unsigned h = field_a0 & 0xffff;
  Handled* obj = (Handled*)g_HandleTable[h * 2];
  if (g_HandleTable_check[h * 2] != field_a0 || obj == 0) {
    byte_347 = 1;
    return;
  }
  SyncGuard guard((SyncObj*)(g_syncbase + 0x130));
  char cVar2 = obj->field_8->IsAncestorOf(DAT_01279f48);
  if (cVar2 == 0) {
    VFi* vt = *(VFi**)obj;
    vt[33](obj, 1);
  } else if (param_2 == 0) {
    if (obj->byte_3c != 0 && (obj->byte_3c = 0, obj->byte_1d != 0)) {
      obj->ClearSubHandleFlag();
      if (obj->byte_1c == 0) obj->InitOnceFlag();
    }
  } else if (obj->byte_3c == 0) {
    void* p = field_60.Resolve();
    field_190.CopyBlock((char*)p + 0x90);
    obj->byte_3c = 1;
    if (obj->byte_1c != 0) {
      obj->ReleaseOptionalHandle();
      if (obj->byte_1d == 0) obj->MarkDirtyOnce();
    }
  }
}
