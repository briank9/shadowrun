// STATUS: MATCH
// DOES: [Menus] Shows the details of the match that is chosen in the list.
// NAME: CPrivateMatchBase::ShowMatchDetails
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
struct Data {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ReadOutPairViaHandle(int h, int* out) {
    TaggedRec m; Data d;
    Helper(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    WS(const WS& o) { s = o.s; if (s) InterlockedIncrement((long*)(s - 4)); }
    ~WS() throw() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WWS {
    wchar_t* s;
    ~WWS() throw() { if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};
WWS __cdecl String_FromUtf8(const WS& in);

struct Info { char pad[0x14]; WS name; };
struct Book { Info* Find(__int64* key); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;

struct GameTable {
    char pad[0x1343c];
    wchar_t nameA[50][0x104];
    wchar_t nameB[50][0x104];
    int type[50];
};
extern GameTable g_table;
extern int g_cur[50], g_rna[50], g_lin[50], g_max[50], g_status[50];

void __cdecl W_Sprintf(wchar_t* buf, const wchar_t* fmt, ...);
extern "C" void __stdcall Xui_SetText(int h, const wchar_t* s);
void __stdcall Xui_SetRangeChecked(int h, const wchar_t* a, const wchar_t* b, const wchar_t* c) throw();
extern const wchar_t s_empty[], s_first[];

struct GameListEntry {
    char pad[0x58];
    int f58;
    char pad5c[4];
    int f60, f64, f68, f6c, f70, f74;
    char pad78[8];
    int f80;
    char pad84[0x9e - 0x84];
    wchar_t buf1[0x104];
    wchar_t buf2[0x104];
    void UpdateStatus();
};

// FUNCTION: 0042f280
void GameListEntry::UpdateStatus() {
    int i = Wrap_ReadOutPairViaHandle(f58, 0);
    if (i >= 0) {
        W_Sprintf(buf1, L"%d / %d", g_cur[i], g_max[i]);
        Xui_SetText(f64, buf1);
        GameTable* t = &g_table;
        Xui_SetText(f74, t->nameA[i]);
        Xui_SetText(f70, t->nameB[i]);
        W_Sprintf(buf2, L"RNA:%d Lineage:%d", g_rna[i], g_lin[i]);
        Xui_SetText(f68, buf2);
        Xui_SetText(f6c, s_empty);
        __int64 key = g_table.type[i];
        Info* inf = g_sys->GetBook()->Find(&key);
        if (inf) {
            WS n(inf->name);
            WWS w = String_FromUtf8(n);
            Xui_SetRangeChecked(f80, w.s, w.s, w.s);
        }
        switch (g_status[i]) {
        case 0: Xui_SetText(f60, L"Available To Join"); return;
        case 1: Xui_SetText(f60, L"Game Full"); return;
        case 2: case 3: Xui_SetText(f60, L"Contacting Game..."); return;
        }
    } else {
        Xui_SetText(f60, s_empty);
        Xui_SetText(f64, s_empty);
        Xui_SetText(f74, s_empty);
        Xui_SetText(f70, s_empty);
        Xui_SetText(f68, s_empty);
        Xui_SetText(f6c, s_empty);
        Xui_SetRangeChecked(f80, s_first, s_first, s_first);
    }
}
