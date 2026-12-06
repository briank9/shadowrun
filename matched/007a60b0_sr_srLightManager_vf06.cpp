// STATUS: MATCH
namespace sr {
struct srLightManager {
  void vf06(int p);
};
}

// FUNCTION: 007a60b0
void sr::srLightManager::vf06(int p) {
  int* vt = *(int**)this;
  ((void (__thiscall*)(void*, int))vt[7])(this, p);
  vt = *(int**)this;
  ((void (__thiscall*)(void*, int))vt[8])(this, p);
}
