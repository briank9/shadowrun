// STATUS: MATCH (the id local is 8 bytes so it shares the dead handle-entry slot instead of the dead arg slot)
// DOES: [Magic] Lets the gust magic take effect.
// NAME: sr::Gust::Activate
// sr::Gust::vf1F: forwards to Ghost::vf1F, resolves the handle at +0x38 through the handle table, notifies the
// object, calls virtual slot 0x50, then broadcasts a 24-byte receiver message carrying the object's 16-bit id.
namespace sr {
struct Ghost {
  void vf1F(int a);
};
struct Gust : Ghost {
  char pad_0[0x38];
  unsigned field_38;
  void vf1F(int a);
};
}

struct HandleObj {
  void NotifyVirtualA8();
  char pad_0[4];
  unsigned short field_4;
};

struct Id16 { unsigned short v; unsigned short hi; };
struct IdWide { Id16 id; int extra; };
struct ReceiverDataMsg {
  void* vftable;
  int a;
  int b;
  int c;
  Id16 payload;
  int result;
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
typedef int (__thiscall *VirtFn50)(void* self);
extern char ReceiverDataMsg_vftable[];     // 0x00f204ec
extern void* g_EventDispatcher;            // DAT_01279268
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void Post(int r, unsigned short id) {
  IdWide pl;
  pl.id.v = id;
  ReceiverDataMsg m;
  m.result = r;
  m.a = 0x17;
  m.b = 0;
  m.c = 0;
  m.vftable = ReceiverDataMsg_vftable;
  m.payload = pl.id;
  EventDispatcher_Broadcast(&m, g_EventDispatcher);
}

// FUNCTION: 00868ac0
void sr::Gust::vf1F(int a) {
  Ghost::vf1F(a);
  HandleObj* o = Resolve(&g_HandleTable[field_38 & 0xffff], field_38);
  o->NotifyVirtualA8();
  int r = (*(VirtFn50*)((char*)*(void**)this + 0x50))(this);
  Post(r, o->field_4);
}
