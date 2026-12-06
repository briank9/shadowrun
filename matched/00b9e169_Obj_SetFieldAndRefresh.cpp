// STATUS: 42.9% prologue, field stores, ReleaseAll/DestroyAllNodes, clamp blocks match; the 0xb9ab04 call result is kept in ecx (mov eax, ecx) in the original, we reload the local address with lea
// FLAGS: /O1 /Oy- /GS-
struct Scratch {
  char pad_0[0x8];
  int field_8;
  char pad_c[0x8];
  void InitTag14WithValueC(int v);
};

void __stdcall Resource_InvokeChainForHandle(unsigned int handle, Scratch* s);

struct Obj {
  unsigned int field_0;
  unsigned short* field_4;
  char pad_8[0x18];
  int field_20;
  int field_24;
  char pad_28[0x70];
  int field_98;
  int field_9c;
  int field_a0;
  void ReleaseAll();
  void DestroyAllNodes();
  void SetClampedPosition(int a, int b);
  void SetClampedInterval(int a, int b);
  int SetFieldAndRefresh(int param);
};

// FUNCTION: 00b9e169
int Obj::SetFieldAndRefresh(int param) {
  Scratch s;
  field_24 = param;
  Scratch* p = &s;
  p->InitTag14WithValueC(3000);
  Resource_InvokeChainForHandle(field_0, p);
  if (s.field_8 == 0) {
    ReleaseAll();
    DestroyAllNodes();
    int v = field_24;
    if (field_20 > v) {
      field_20 = v;
      field_4[v] = 0;
    }
    int t = field_98;
    if (t > field_24) {
      SetClampedPosition(field_24, t);
    }
    SetClampedInterval(field_9c, field_a0);
  }
  return 0;
}
