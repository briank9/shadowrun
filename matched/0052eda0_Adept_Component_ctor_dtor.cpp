// STATUS: 6.5% original has an SEH frame (push -1 / handler / fs:[0]) and a /GS cookie that the local-free version lacks; the handle-table copy + xor edx/cmp pattern is the known LTCG case as in 006b7390
// Adept::Component::ctor_dtor: __thiscall, one stack arg (ret 4). Calls the base ctor, writes the vtable, clears three
// fields, then releases the handle-table object (InterlockedDecrement on +0xc, then vf07 when it reaches zero).
// FLAGS: /O2 /Gy /EHsc
struct Receiver {
  void* vftable;
  char pad_4[0x18];
  void ctor_dtor(int a);
};

struct TestNode {
  char pad_0[0xc];
  long refcount;
  void vf07();
};

struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0
extern void* vftable;                               // 0x00f227ec (Component vtable)
__declspec(dllimport) long __stdcall InterlockedDecrement(long* p);

struct Component {
  Receiver base;
  unsigned hRef;
  int field_20;
  int field_24;
  Component* ctor_dtor(int a);
};

// FUNCTION: 0052eda0
Component* Component::ctor_dtor(int a) {
  base.ctor_dtor(a);
  base.vftable = vftable;
  hRef = 0;
  field_20 = 0;
  field_24 = 0;
  unsigned key = hRef & 0xffff;
  TestNode* p = g_HandleTable[key].obj;
  if (g_HandleTable[key].tag == hRef && p != 0 &&
      InterlockedDecrement((long*)&p->refcount) == 0) {
    p->vf07();
  }
  hRef = 0;
  return this;
}
