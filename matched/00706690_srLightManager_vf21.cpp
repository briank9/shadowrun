// STATUS: MATCH
void __stdcall Func_705f10(void* p);

struct srLightManager {
  char pad_0[4];
  virtual void* vf21(void* p);
};

// FUNCTION: 00706690
void* srLightManager::vf21(void* p) {
  Func_705f10(p);
  return p;
}
