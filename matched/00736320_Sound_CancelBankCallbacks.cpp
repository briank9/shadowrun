// STATUS: 86.1% g_reg load now first; arg-slot store scheduled after push, eax/ecx/edx choices at Shell call, g_cur push and else vcall differ
struct Tag { int v; Tag(int x) : v(x) {} };
int Shell_TransitionToScreen(int a, Tag b, bool flag);
extern char g_cancel, g_pending;
struct Id { int a; int b; };
extern Id g_id;
struct Entry { char pad[0x42]; char f42; };
struct Book { Entry* Find(Id* id); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Cancel(); };
extern Obj* g_cur;
struct Gm { char pad[0x20]; unsigned f20; };
extern Gm* g_gm;
struct Sub { void f6f8020(); };
struct Prof { char pad[0x100]; int f100; char pad104[0x2e0 - 0x104]; Sub s; };
struct Reg { Prof* f4eafc0(unsigned* p); Prof* Lookup(unsigned p) { return f4eafc0(&p); } };
extern Reg* g_reg;
extern "C" void __cdecl Snd_Stop(int v);
struct Snd { void f7361a0(Obj* o); void Sound_CancelBankCallbacks(bool b); };
// FUNCTION: 00736320
void Snd::Sound_CancelBankCallbacks(bool b) {
    g_cancel = 1;
    Book* bk = g_sys->GetBook();
    if (g_pending) {
        Entry* e = bk->Find(&g_id);
        if (g_pending && (!e || !e->f42)) return;
    }
    if (b) {
        unsigned p = g_gm->f20;
        if (p < 4) {
            Reg* r = g_reg; Prof* pr = r->Lookup(p);
            if (pr) {
                pr->s.f6f8020();
                Shell_TransitionToScreen(pr->f100, Tag(4), true);
                Snd_Stop(0);
                f7361a0(g_cur);
            }
        }
    } else if (g_cur) g_cur->Cancel();
}
