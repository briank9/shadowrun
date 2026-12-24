// STATUS: MATCH
// DOES: [AI] Returns the area an AI character should be in now.
// NAME: AIMovement_GetCurrentArea
struct Obj { char pad_0[0x281]; char b281; char pad_282[0x358 - 0x282]; int f358; };
struct Vec {
  int* first; int* last;
  unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct Child { char pad_0[0x88]; Vec v; };
struct HObj { Child* GetChild(); };
struct Src {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61();
  virtual HObj* GetH();  // 0xf8
};
struct State { int f0; int f4; int f8; };
struct Key { Obj* Lookup(); };
struct Owner {
  char pad_0[0xc4];
  Key key;
  char pad_c8[0xec - 0xc8];
  Src* src;
  char pad_f0[0x184 - 0xf0];
  State* state;
  Child* child188;
  Child* child18c;
  Child* child190;
  char b194;
  char b195;
  char pad_196[2];
  int f198;
  void Refresh();
  bool Search();
  Child* GetActiveTarget();
};
// FUNCTION: 005c5730
Child* Owner::GetActiveTarget()
{
  if (src) {
    Child* r = src->GetH()->GetChild();
    if (r) return r;
  }
  if (state->f8 == 4) return 0;
  Obj* o = key.Lookup();
  if (o == 0) return 0;
  if (o->f358 != f198 || b194 != o->b281) Refresh();
  bool b = Search() && b194;
  Child* c;
  if (b && child190->v.size() != 0) c = child190;
  else c = child188;
  b195 = b;
  if (c->v.size() == 0) return 0;
  return c;
}
