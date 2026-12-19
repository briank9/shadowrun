// STATUS: PARTIAL
// hkGenericConstraintData::ctor_dtor (00abc870)
extern "C" void __stdcall f_ad3210(void* a, void* b);
extern "C" void __stdcall f_ad3780(void* a, int b);
struct hkGenericConstraintData {
  int vtbl;
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void* m_8;
  void f(void* p) {
    m_referenceCount = 1;
    f_ad3210(&m_8, p);
    f_ad3780((char*)this + 0x18, 0);
    f_ad3210(&m_8, this);
  }
};
// FUNCTION: 00abc870 ?f@hkGenericConstraintData@@QAEXPAX@Z
void fn(hkGenericConstraintData* o, void* p) { o->f(p); }
