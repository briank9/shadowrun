// STATUS: MATCH
// DOES: [UI] Draws a text from its stored drawing step.
// NAME: Elemental::TextPrimitive::DrawCommand
struct Entity { char pad[0x21c]; int f21c; };
struct Prop {
  void GetStr(Entity* e, void* out);   // 0x57f700
  void GetInt(Entity* e, void* out);   // 0x57f660
  void GetPtr(Entity* e, void* out);   // 0x57f680
};
struct Res { char pad[0x44]; int h; };
struct ResMgr { Res* Get(); };       // 0x5103e0
struct ResHolder { char pad[0x40]; ResMgr mgr; };
struct ResTable { ResHolder* Lookup(); }; // 0x510430
struct World { char pad[0x70]; ResTable tbl; };
struct Ctx {
  char pad[0x3c]; World* world;
  Prop* Find(Entity* e, int key);    // 0x553f30
};
struct Renderer { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();  virtual void SetTexture(int h); };
extern Renderer* g_renderer;

int Text_Prepare(Ctx* c, int a3, int* out);
void Draw_DispatchPass(Entity* e, int d, Ctx* c, int r, int a3, int f, int n, int* out, int b);
void Ctx_Finish(Ctx* c);

struct TextPrimitive {
  char pad0[0xd0];
  int fd0;
  char pad1[0x140 - 0xd4];
  unsigned char b140;
  char pad2[0x24c - 0x141];
  int f24c;
  int CountChars(int s);   // 0x566d40
  void Emit(int e, int a, int b, int c, int s); // 0x567f20
  void vf13(Entity* e, Ctx* c, int a3);
};

// FUNCTION: 00568730
void TextPrimitive::vf13(Entity* e, Ctx* c, int a3)
{
  f24c = e->f21c;
  int str = 0;
  Prop* p = c->Find(e, 0x3b);
  if (!p) return;
  p->GetStr(e, &str);
  if (!str) return;
  int n = CountChars(str);
  if (n <= 0) return;
  int a, b, cc;
  p = c->Find(e, 7);
  if (p) p->GetInt(e, &a);
  p = c->Find(e, 10);
  if (p) p->GetInt(e, &b);
  p = c->Find(e, 8);
  if (p) p->GetPtr(e, &cc);
  ResHolder* hh = c->world->tbl.Lookup();
  ResMgr* m = &hh->mgr;
  if (!hh->mgr.Get()) return;
  int d;
  int r = Text_Prepare(c, a3, &d);
  Res* res = m->Get();
  g_renderer->SetTexture(res->h);
  int out;
  Draw_DispatchPass(e, d, c, r, a3, fd0, (unsigned short)(n * 6), &out, b140);
  if (out) {
    Emit(out, a, b, cc, str);
    Ctx_Finish(c);
  }
}
