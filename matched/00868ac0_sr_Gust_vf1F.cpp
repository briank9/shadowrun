// STATUS: 20.2% prologue/frame and the 8-byte handle entry copy to stack (known link-time codegen pattern) differ
// sr::Gust::vf1F: forwards to Ghost::vf1F, looks up a handle table entry (8-byte entries, check dword at +4),
// notifies the object, calls virtual slot 0x50, then broadcasts a 24-byte receiver message.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
namespace sr {
struct Ghost {
  void vf1F(int a);
};
struct Gust : Ghost {
  char pad_0[0x38];
  int field_38;
  void vf1F(int a);
};
}

struct HandleObj {
  void NotifyVirtualA8();
  char pad_0[4];
  short field_4;
};

struct ReceiverDataMsg {
  void* vftable;
  int a;
  int b;
  int c;
  int payload;
  int result;
};

struct HandleEntry { int obj; int check; };
typedef int (__thiscall *VirtFn50)(void* self);
extern char ReceiverDataMsg_vftable[];     // 0x00f204ec
extern int g_HandleTable[];                // 8-byte entries: obj, check
extern void* g_EventDispatcher;            // DAT_01279268
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

// FUNCTION: 00868ac0
void sr::Gust::vf1F(int a) {
  Ghost::vf1F(a);
  HandleEntry e = ((HandleEntry*)g_HandleTable)[field_38 & 0xffff];
  int pl = e.obj;
  int chk = e.check;
  HandleObj* o = 0;
  HandleObj* z = 0;
  if (chk == field_38) {
    if (z == o) o = (HandleObj*)pl;
  } else {
    o = 0;
  }
  o->NotifyVirtualA8();
  int r = (*(VirtFn50*)((char*)*(void**)this + 0x50))(this);
  ReceiverDataMsg m;
  m.result = r;
  ((unsigned short*)&pl)[0] = o->field_4;
  m.a = 0x17;
  m.b = 0;
  m.c = 0;
  m.vftable = ReceiverDataMsg_vftable;
  m.payload = pl;
  EventDispatcher_Broadcast(&m, g_EventDispatcher);
}
