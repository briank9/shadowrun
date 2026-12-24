// STATUS: MATCH
// DOES: [Rendering] Binds the shader entry, applies all its parameters and ends the pass, tracking the current fragment program.
// FILLER: the do/while loop that runs once (k2 is always false) is a no-code knob: it aligns the code after the loop with mov edi,edi.
struct Item16 { int a; int res; int pad[2]; };
struct ItemArr { int count; int cap; Item16* items; };
struct Info { char pad_0[0x18]; int v18; char pad_1c[0x4c - 0x1c]; ItemArr arr; };
struct Child { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
  virtual void v11(); virtual void v12(); virtual void v13(); virtual void Apply(int v, int res); };
struct Entry { void ComputePtr(int ctx, int** out); };
struct Shader {
  Entry* FindEntry(int ctx, int key);                    // 0x553f30
  void ForEachMatching(int ctx, int v, int a4, int z);   // 0x57f890
  char pad_0[0x40]; Info* info; Child* children[1];
};
extern int g_curFp;   // DAT_010f2abc
void FpState_Begin(int st);               // 0x537270
void FpState_End(int st);                 // 0x537130
void FpState_EndPass(int st, int idx);    // 0x537200

// FUNCTION: 00562f10
void Render_SetupFPAndDispatch(int ctx, bool keep, Shader* sh, int a4, int st) {
  int* cur = 0;
  Entry* e = sh->FindEntry(ctx, 0x31);
  e->ComputePtr(ctx, &cur);
  if (*cur != g_curFp && g_curFp != -1) {
    FpState_Begin(st);
    keep = true;
  }
  int v = sh->info->v18;
  sh->ForEachMatching(ctx, v, a4, 0);
  ItemArr& arr = sh->info->arr;
  int i = 0; top: if (i < arr.count) { sh->children[i]->Apply(v, arr.items[i].res); i++; goto top; }
  bool k2; do { k2 = false; if (keep) FpState_EndPass(st, *cur); else FpState_End(st); } while (k2);
  g_curFp = *cur;
}
