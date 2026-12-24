// STATUS: MATCH
// DOES: [Lights] Chooses the shader for drawing shadows with a mask texture and hands it the texture.
// NAME: Elemental::RasterizerElemental::BeginShadowCookiePass
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x011e8cf0

template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct C { char pad[0x44]; int val; };
struct B { char pad[0x40]; unsigned hC; };
struct Saver;
struct State { char pad[0x18]; Saver* saver; char pad2[0x24 - 0x1c]; int* pv; };
struct Entity {
  char pad[0x70]; unsigned hB;
  void* Check(int v);           // 0x0055fbf0
};
struct Check { State* Get(); };  // 0x00560700
struct Conn { Entity* Get(); };  // 0x0053a0f0
Conn* Connect_EnsureInitAndGet(); // 0x0053cfe0
struct Saver {
  virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3();
  virtual void __stdcall v4(); virtual void __stdcall v5(); virtual void __stdcall v6(); virtual void __stdcall v7();
  virtual void __stdcall v8(); virtual void __stdcall v9();
  virtual int __stdcall GetParam(int a, const char* name);
};
struct Binder {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void Bind(Saver* s, int p);
};
struct Renderer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36();
  virtual Binder* GetBinder();
};
extern Renderer* g_renderer;   // 0x012799ac
void FPState_SetActiveSaver(Saver* saver, int v);  // 0x0057eae0
void Saver_Init(Saver* saver, int v);              // 0x00537200

struct Self {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
  virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
  virtual void Set(int v);
  void Init(int unused);
};

// FUNCTION: 0057eeb0
void Self::Init(int unused)
{
  Entity* ent = Connect_EnsureInitAndGet()->Get();
  State* st = ((Check*)ent->Check(0))->Get();
  Saver* saver = st->saver;
  B* b = Resolve<B>(&g_HandleTable[ent->hB & 0xffff], ent->hB);
  C* c = Resolve<C>(&g_HandleTable[b->hC & 0xffff], b->hC);
  Set(c->val);
  FPState_SetActiveSaver(saver, *st->pv);
  int p = saver->GetParam(0, "_shadowcookietexture");
  g_renderer->GetBinder()->Bind(saver, p);
  Saver_Init(saver, 0);
}
