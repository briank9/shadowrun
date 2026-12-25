// STATUS: MATCH
// DOES: [Audio] Takes a sound out of the second list of the mixer and calls its virtual function 7.
namespace DirectX {
struct Pool {
  void ReleaseNodeByKey(int* p);
};
struct Mixer {
  void vf06(int* p2);
};
}

// FUNCTION: 00536400
void DirectX::Mixer::vf06(int* p2) {
  DirectX::Pool* pool = (DirectX::Pool*)((char*)this + 0x14);
  pool->ReleaseNodeByKey(p2);
  int* vt = (int*)*p2;
  ((void (__thiscall*)(void*))vt[7])(p2);
}
