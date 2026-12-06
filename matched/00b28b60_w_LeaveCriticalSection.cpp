// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritTarget {
  char pad_0[0x28];
  int f28;
  int f2c;
};

struct CritHolder {
  char pad_0[0x10];
  CritTarget* target;
  void w_LeaveCriticalSection();
};

// FUNCTION: 00b28b60
void CritHolder::w_LeaveCriticalSection() {
  CritTarget* t = target;
  t->f28 = -1;
  t->f2c = -1;
  LeaveCriticalSection((char*)t + 0xc);
}
