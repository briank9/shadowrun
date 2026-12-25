// STATUS: MATCH
// DOES: [Scripts] Switches a script condition on or off: adds it to the watching list of its trigger or removes it, and empties its own list when switched on.
// FUNCTION: 005b1920
// FLAGS: /O2 /Gy
struct Vec4 { float x, y, z, w; };
struct Tag1 {}; struct Tag2 {}; struct Tag3 {};
Vec4* Copy_opt(Vec4* first, Vec4* last, Vec4* dest, Tag1, Tag2, Tag3);
__forceinline Tag1 Cat1(Vec4*) { Tag1 t; return t; } __forceinline Tag2 Cat2(Vec4*) { Tag2 t; return t; } __forceinline Tag3 Cat3() { Tag3 t; return t; }
__forceinline Vec4* UCopy(Vec4* f, Vec4* l, Vec4* d) { return Copy_opt(f, l, d, Cat1(f), Cat2(f), Tag3()); }
struct V { int al; Vec4 *b, *e, *c;
  __forceinline Vec4* erase(Vec4* f, Vec4* l) { if (f != l) { Vec4* p = UCopy(l, e, f); e = p; } return f; } void clear() { erase(b, e); } };
struct Cond; struct Owner { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void Register(Cond*); virtual void Unregister(Cond*); };
struct Cond { char pad[0x54]; Owner* owner; int field58; char pad5c[0x14]; int field70; char pad74[0x2c]; V v; void vf36(bool e); };
void Cond::vf36(bool e) { field70 = 0; if (!field58) { if (e) { owner->Register(this); v.clear(); } else owner->Unregister(this); } }
