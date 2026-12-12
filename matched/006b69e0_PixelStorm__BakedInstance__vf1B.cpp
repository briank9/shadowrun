// STATUS: 84.4% Improved 83.3 to 84.4 by restoring edx virtual jump, epilogue scheduling differs
struct Obj;
typedef void (__thiscall *Fn)(Obj*);
struct Obj {
  volatile Fn* slots;
  char pad[0x13c - 4];
  int field_13C;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* p, const volatile unsigned& h) {
  Obj* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  unsigned key = h;
  entry.tag = tag;
  unsigned __int64 actual = entry.tag;
  unsigned __int64 expected = key;
  if (actual == expected)
    return entry.obj;
  return 0;
}

namespace PixelStorm {
struct BakedInstance {
  char pad[0xe0];
  int value;
  char pad_E4[0x120 - 0xe4];
  unsigned handle;
  void vf1B();
};

// FUNCTION: 006b69e0
void BakedInstance::vf1B() {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  obj->field_13C = value;
  obj->slots[25](obj);
}
}
