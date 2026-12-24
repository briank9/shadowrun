// STATUS: MATCH
// DOES: [Menus] Changes to another screen and remembers the way back to the previous one.
// NAME: CXUISceneManager::SetCurrentScreen
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x6);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Query_GetPairFromHandle(int h, float* a, float* b) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    int r = Send(h, &m);
    if (r < 0) return r;
    if (m.z8 == 0) return 0x80300011;
    *a = *(float*)&d.f0;
    *b = *(float*)&d.f4;
    return 0;
}
struct Scene { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Activate(); int f4; char pad8[0x24 - 8]; unsigned char f24; char f25; char pad26[0x38 - 0x26]; Scene* f38; void f427ba0(); void f427b70(); void f427780(int v); };
extern "C" void __cdecl Snd_Play(int a, unsigned char b);
struct SceneMgr { char pad[0x40]; float f40; float f44; char pad48[0x64 - 0x48]; Scene* f64; Scene* f68; char pad6c[4]; Scene* f70; char pad74[0xb4 - 0x74]; char fb4;
    void f4227e0(Scene* s);
    __forceinline void SetView(Scene* s, bool a, bool b) {
        if (f70 && s != f70) { Scene* o = f70; f70 = 0; f4227e0(o); }
        if (!s->f25) {
            if (f68 != s || f64 != 0) {
                if (!b) s->f38 = f68;
                f68 = s; f64 = 0;
                Query_GetPairFromHandle(s->f4, &f40, &f44);
            }
        } else if (f64 != s) {
            if (!b) { if (f64) s->f38 = f64; else s->f38 = f68; }
            f64 = s;
        }
        s->Activate();
        if (a) Snd_Play(1, s->f24);
    }
    void Class_SetCurrentScreen(Scene* s); };
// FUNCTION: 00423760
void SceneMgr::Class_SetCurrentScreen(Scene* s) {
    if (f64) {
    if (!s->f25) {
            if (f68 != s) f64->f427780(0xff);
            f64 = 0;
            fb4 = 0;
            return;
        }
    SetView(s, true, false);
    if (fb4) { s->f427ba0(); fb4 = 0; } else { s->f427b70(); fb4 = 0; }
    return;
    }
    SetView(s, true, false);
    if (fb4) { s->f427ba0(); fb4 = 0; } else { s->f427b70(); fb4 = 0; }
}
