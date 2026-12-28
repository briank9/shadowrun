// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [AI] Asks the store of things that the AI knows about the kind of projectile of this order; 0 when it is not used or there is no store.
// NAME: sr::OrderFormProjectile::FindCached
struct C { int Look(void* k, int n); };
int __stdcall Lk(void*, int);
struct In { char p[0x1e8]; C* c; C* Get() const { return c; } };
struct Mg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual In* Get(); };
extern Mg* g_m;
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); int a; int f8; int fc; int f10; int f14; int F(); };
// FUNCTION: 008cf760
int O::F() { if (f14) return 0; In* i = g_m->Get(); if (!i->c) return 0; return i->c->Look(&f8, f10); }
