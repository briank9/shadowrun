// STATUS: PARTIAL
// FLAGS: /O1 /Gy /EHsc /Oy- /arch:SSE2
// Prop_SetValueAndFlagTag3B (00b7776b)
struct Obj {
  int pad[2];
  int m_8;
  unsigned char m_c;
};
struct Tag {
  int kind;
  int value;
};
extern "C" int __stdcall f_b75505(Obj* o, Obj** out);
// FUNCTION: 00b7776b _Prop_SetValueAndFlagTag3B@12
extern "C" int __stdcall Prop_SetValueAndFlagTag3B(void* a, Obj* b, Tag* c) {
  int hr = f_b75505(b, &b);
  if (hr >= 0) {
    if (b != 0 && c->kind == 3) {
      b->m_8 = c->value;
      b->m_c = 1;
      return 0;
    }
    hr = 0x80070057;
  }
  return hr;
}
