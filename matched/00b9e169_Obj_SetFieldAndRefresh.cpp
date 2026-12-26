// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS-
// DOES: [UI] Property setter "TextLimit" of a multi-line edit field: a longer text is cut and the undo list forgotten, unless the program answers message 3000.
// NAME: XuiMultilineEdit_SetTextLimit
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct Scratch { int size; int id; int field_8; int pad[2]; __declspec(noinline) void Init(int v); };
void Scratch::Init(int v) { memset(this, 0, sizeof(*this)); size = sizeof(*this); id = v; }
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
// NOTE: Scratch::Init includes the body of the callee 00b9ab04 (noinline), so the compiler knows that ecx survives the call.
// FUNCTION: 00b9e169
int Obj::SetFieldAndRefresh(int param) {
  Scratch s;
  field_24 = param;
  Scratch* p = &s;
  p->Init(3000);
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
