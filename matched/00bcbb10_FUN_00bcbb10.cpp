// STATUS: MATCH
// DOES: [Rendering] Creates an empty texture with the texture manager; virtual function 04 in the vtable of DXTexture.
// NAME: DXTexture_Create
struct Tex { virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3(); virtual void __stdcall v4(); virtual void __stdcall v5(); virtual void __stdcall v6(); virtual void __stdcall v7(); virtual void __stdcall v8(); virtual void __stdcall v9(); virtual void __stdcall v10(); virtual void __stdcall v11(); virtual void __stdcall v12(); virtual unsigned __stdcall GetLevelCount(); };
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(int w, int h, int lv, int u, int f, int p, Tex** out); };
extern Mgr* g_mgr;
struct Texture { int pad; Tex* texture; void Create(int w, int h, int d, int lv, int u, int f, int p); };
// FUNCTION: 00bcbb10
void Texture::Create(int w, int h, int d, int lv, int u, int f, int p) {
    g_mgr->v53(w, h, lv, u, f, p, &texture);
    texture->GetLevelCount();
}
