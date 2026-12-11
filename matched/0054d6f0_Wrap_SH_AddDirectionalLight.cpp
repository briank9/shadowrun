// STATUS: 63.2% only scheduling differs: original loads edx=[esp+0x10] (arg a) right after the first movss; ours loads it later into ecx
struct V3 {
  float x, y, z;
  V3() {}
  V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Obj { char pad[0x40]; V3 pos; };
void __stdcall SH_AddDirectionalLight(int a, const V3* v, float c);
__forceinline void Call(V3 v, int a, float c) { SH_AddDirectionalLight(a, &v, c); }
// FUNCTION: 0054d6f0
void __stdcall Wrap(int a, Obj* o, float c) {
  Call(o->pos, a, c);
}


