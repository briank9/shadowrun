// STATUS: MATCH
// DOES: [Network] Takes over the look of a character from the network, such as crouching, gliding and the present animation.
// NAME: sr::BipedVisualUpdate::Apply
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AnimTarget {
  char pad_0[0x50];
  unsigned char f50;
  bool f51;
  unsigned char f52;
  void Dispatch(unsigned char a, unsigned char b);   // 0x8c5a90
};
struct Handle { unsigned h; AnimTarget* Get(); };    // 0x7aba10

struct Biped {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
  virtual bool IsDead();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
  virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual void Reset();
  char pad_4[0x18];
  unsigned h;            // +0x1c
  char pad_20[0x354 - 0x20];
  Handle* hnds;          // +0x354
  char pad_358[0x364 - 0x358];
  int hidx;              // +0x364
  char pad_368[0xb8c - 0x368];
  int fb8c;              // +0xb8c
  char pad_b90[0xfb4 - 0xb90];
  int ffb4;              // +0xfb4
  int ffb8;              // +0xfb8
  void ApplyMode(unsigned char v);                  // 0x7b2a30
  void UpdateAlert(unsigned char v);                // 0x7d90e0
  void CreateOrderForm(Obj* o, unsigned char v);    // 0x7acfe0
  void SetIndex(int v);                             // 0x966050
  void SetFlag(int bit, unsigned char v);           // 0x7ab680
};

namespace sr {
struct BipedVisualUpdate {
  char pad_4[0x278 - 4];
  int f278, f27c, f280, f284;
  unsigned char f288, f289, f28a;
  bool f28b;
  unsigned char f28c, f28d, f28e;
  bool f28f;
  unsigned char f290, f291, f292;
  bool f293;
  Biped* GetBiped();                                // 0x97d7c0
  virtual void vf09(int unused);
};

// FUNCTION: 0097fc60
void BipedVisualUpdate::vf09(int unused)
{
  Biped* b = GetBiped();
  Obj* o = Resolve(&g_HandleTable[b->h & 0xffff], b->h);
  if (b->IsDead()) return;
  if (!f28b) {
    b->ffb4 = f278;
    b->ffb8 = f27c;
    b->ApplyMode(f28c);
    b->UpdateAlert(f28d);
    b->CreateOrderForm(o, f28e);
    b->SetIndex(f280);
  } else {
    b->Reset();
  }
  if (f28f) {
    b->SetFlag(7, f290);
    b->SetFlag(8, f291);
    b->SetFlag(9, f292);
    if (f290 || f292)
      b->fb8c = f284;
  }
  if (f293) {
    AnimTarget* t = b->hnds[b->hidx].Get();
    if (t) {
      unsigned char cur = t->f50;
      unsigned char want = f28a;
      int d = cur - want;
      if (d <= 0) d = -d;
      if (d > 10 || cur < want) {
        t->Dispatch(f288, f289);
        unsigned char v = f28a;
        t->f51 = true;
        t->f52 = v;
      }
    }
  }
}
}
