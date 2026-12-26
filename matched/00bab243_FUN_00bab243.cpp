// STATUS: MATCH (gen_clusters: I35)
// FLAGS: /O1 /Gy
// DOES: [Image] Calls virtual function 30 of the object at +0x0c of the first argument with the second argument and returns its result; virtual function 15 in the vtable 00ff3660.
// NAME: CallVirtual_30
// /O1 COM forwarder through a member: return x->m->v48(a) (__stdcall virtual, slot 48).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11(); virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17(); virtual void __stdcall s18(); virtual void __stdcall s19(); virtual void __stdcall s20(); virtual void __stdcall s21(); virtual void __stdcall s22(); virtual void __stdcall s23(); virtual void __stdcall s24(); virtual void __stdcall s25(); virtual void __stdcall s26(); virtual void __stdcall s27(); virtual void __stdcall s28(); virtual void __stdcall s29(); virtual void __stdcall s30(); virtual void __stdcall s31(); virtual void __stdcall s32(); virtual void __stdcall s33(); virtual void __stdcall s34(); virtual void __stdcall s35(); virtual void __stdcall s36(); virtual void __stdcall s37(); virtual void __stdcall s38(); virtual void __stdcall s39(); virtual void __stdcall s40(); virtual void __stdcall s41(); virtual void __stdcall s42(); virtual void __stdcall s43(); virtual void __stdcall s44(); virtual void __stdcall s45(); virtual void __stdcall s46(); virtual void __stdcall s47(); virtual long __stdcall v48(int a); };
struct X { char pad[0xc]; I* m; };

// FUNCTION: 00bab243
long __stdcall F_00bab243(X* x, int a) { return x->m->v48(a); }
