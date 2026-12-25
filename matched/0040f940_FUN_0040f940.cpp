// STATUS: MATCH (gen_clusters: G06)
// DOES: [Menus] Destroys a menu object with its virtual destructor, which also frees the memory, unless it is null; always returns zero.
// stdcall callback: if (p) p->v20(1); return 0;  (thiscall virtual, slot 20).
struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(int); };

// FUNCTION: 0040f940
int __stdcall F_0040f940(I* p) { if (p) p->v20(1); return 0; }
