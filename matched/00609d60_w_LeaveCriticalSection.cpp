// STATUS: MATCH
struct Obj {
  char pad_0[0x28];
  int field_28;
  int field_2c;
};

struct CritHolder {
  Obj* obj;
  void Leave();
};

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 00609d60
void CritHolder::Leave() {
  Obj* o = obj;
  o->field_28 = -1;
  o->field_2c = -1;
  LeaveCriticalSection((char*)o + 0xc);
}
