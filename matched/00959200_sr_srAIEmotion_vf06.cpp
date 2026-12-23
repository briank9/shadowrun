// STATUS: MATCH
// DOES: [AI] Picks the emotion animation for the given mode, using the direction and distance to the target or the time since the last one.
// NOTE: _WriteBarrier() emits no instruction: the empty not-t branch before the animation check keeps the original test/jne pair.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct YawPitch { float a, pitch, dist; };
struct Ang { int d[3]; YawPitch* Get(); }; // 0x802640
struct Selector { Ang GetAngle(); }; // 0x5bd860
struct Tm { char pad0[0x30]; double now; char pad1[0x1e8 - 0x38]; double last; };
struct Cache { Tm* Resolve(); }; // 0x5988c0
struct Anim { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Check(float f); };
struct Motor {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void Set(int a);
};
struct Mgr { void SetParams(int a, int b, int c, float f1, float f2); }; // 0x952c10
struct Owner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
  virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
  virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
  virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
  virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
  virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101();
  virtual Cache* GetCache(); // +0x198
  char pad_4[0x88 - 4];
  Motor* motor; // +0x88
  char pad_8c[0x180 - 0x8c];
  Anim* anim; // +0x180
  char pad_184[0x1d8 - 0x184];
  Mgr* mgr; // +0x1d8
  char pad_1dc[0x484 - 0x1dc];
  float thresh; // +0x484
  Motor* GetMotor() const { return motor; }
  Anim* GetAnim() const { return anim; }
  Mgr* GetMgr() const { return mgr; }
};
void __stdcall ResetMode(int mode); // 0x5f7660
extern "C" void _WriteBarrier();
#pragma intrinsic(_WriteBarrier)
struct Emo {
  virtual void vf00();
  Owner* owner;
  Owner* GetOwner() const { return owner; }
  void vf06(int mode, int unk, Selector* target);
};
// FUNCTION: 00959200
void Emo::vf06(int mode, int unk, Selector* target) {
  Selector* t = 0; ResetMode(mode);
  Mgr* m = owner->mgr; if (target) t = target;
  switch (mode) {
  case 3:
    if (!t) { _WriteBarrier(); } if (owner->GetAnim()->Check(0.2f)) { m->SetParams(0x2c, 4, 1, 1.0f, 1.0f); return; } if (t) { YawPitch* yp = t->GetAngle().Get(); if (yp->pitch > 1.5707964f) { m->SetParams(0x22, 4, 1, 1.0f, 1.0f); return; } if (-1.5707964f > yp->pitch) { m->SetParams(0x21, 4, 1, 1.0f, 1.0f); return; } m->SetParams(0x20, 4, 1, 1.0f, 1.0f); return; } m->SetParams(0x20, 4, 1, 1.0f, 1.0f); return;
  case 5:
    if (t) {
      YawPitch* yp = t->GetAngle().Get();
      if (yp->pitch > 1.5707964f) { m->SetParams(yp->dist > 15.0f ? 0x1c : 0x1f, 3, 1, 1.0f, 1.0f); return; } if (-1.5707964f > yp->pitch) { m->SetParams(yp->dist > 15.0f ? 0x1b : 0x1e, 3, 1, 1.0f, 1.0f); return; } m->SetParams(yp->dist > 15.0f ? 0x1a : 0x1d, 3, 1, 1.0f, 1.0f); return;
    }
    m->SetParams(0x1a, 3, 1, 1.0f, 1.0f); return;
  case 6:
    m->SetParams(0xc, 2, 1, 1.0f, 1.0f); return;
  case 2:
    owner->GetMotor()->Set(0);
    m->SetParams(4, 2, 1, 1.0f, 1.0f); return;
  case 1:
    m->SetParams(3, 1, 1, 1.0f, 1.0f); return;
  case 4: {
    Tm* tm = owner->GetCache()->Resolve();
    if (tm->now - tm->last >= owner->thresh) { tm->last = tm->now; m->SetParams(8, 5, 1, 1.0f, 1.0f); return; }
    m->SetParams(7, 5, 1, 1.0f, 1.0f); return;
  }
  }
}
