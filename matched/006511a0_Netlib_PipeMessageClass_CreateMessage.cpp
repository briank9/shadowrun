// STATUS: 28.8% allocator call argument set up as push ecx + overwrite slot (not reproduced); ebx use and store order differ
// Netlib::PipeMessageClass<Netlib::ReplicationMessage>::CreateMessage: __thiscall member with two args (ret 8).
// Allocates 0x40 bytes through a virtual call on the global allocator (vtable slot 3, two args), initialises the
// message header and an embedded list node, then calls slot 1 of the new message with the first argument.
extern "C" int ReplicationMessage_vftable[];
extern void* g_MessageAllocator;

typedef void* (__thiscall *AllocFn)(void* self, unsigned int size, int tag);
typedef void (__thiscall *MsgFn)(void* self, int arg);

struct PipeMessageClass {
  int* CreateMessage(int param_1, int param_2);
};

// FUNCTION: 006511a0
int* PipeMessageClass::CreateMessage(int param_1, int param_2) {
  void** vt = *(void***)g_MessageAllocator;
  AllocFn alloc = (AllocFn)vt[3];
  int* p = (int*)alloc(g_MessageAllocator, 0x40, 0x49);
  int* res = 0;
  if (p != 0) {
    int* node = p + 8;
    int* sub = p + 0xb;
    p[2] = param_2;
    p[3] = 0;
    p[1] = (int)this;
    *p = (int)ReplicationMessage_vftable;
    *(char*)(p + 4) = 1;
    p[6] = 0;
    p[7] = (int)0x80000000;
    node[2] = 0;
    node[1] = (int)sub;
    sub[1] = 0;
    sub[2] = (int)node;
    node[6] = 0;
    res = p;
  }
  void** mvt = *(void***)res;
  MsgFn f = (MsgFn)mvt[1];
  f(res, param_1);
  return res;
}
