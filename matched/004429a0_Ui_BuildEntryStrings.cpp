// STATUS: 99.8% three 3-term sums (cases 3, 2, 1, summary arm): last two adds swapped (orig cc,c4,c8; ours cc,c8,c4), everything else identical
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n) throw();
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) throw() { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) throw() {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}

struct EnabledData {
    int f0;
};
static __declspec(noinline) void InitEnabled(TaggedRec* self, EnabledData* p, int a0) throw() {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m) throw();

static __declspec(noinline) int Wrap_ClearStoreInvokeC(int h, int v) throw() {
    TaggedRec m; EnabledData d;
    InitEnabled(&m, &d, v);
    return Send(h, &m);
}
struct ItemData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitItem(TaggedRec* self, ItemData* p, int a0) throw() {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m) throw();

static __declspec(noinline) int Lookup_GetValueByHandle(int h, int v) throw() {
    TaggedRec m; ItemData d;
    InitItem(&m, &d, v);
    Send(h, &m);
    return d.f4;
}


struct Data_ab { int f0, f4; };
static __declspec(noinline) void Helper_ab(TaggedRec* self, Data_ab* p) throw() { Rec_Init(self, 0x7d7); SetPtr(self, p, 8); }
static __declspec(noinline) int QueryMode(int h, int* out) throw() {
    TaggedRec m; Data_ab d;
    Helper_ab(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int __stdcall Resolve(int h) throw();
struct DataS { const wchar_t* f0; };
static __declspec(noinline) void HelperG(TaggedRec* self, DataS* p) throw() { Rec_Init(self, 0x22); SetPtr(self, p, 4); p->f0 = 0; }
static __declspec(noinline) const wchar_t* GetStyle(int h) throw() {
    TaggedRec m; DataS d;
    HelperG(&m, &d);
    return Send(Resolve(h), &m) < 0 ? 0 : d.f0;
}
static __declspec(noinline) void HelperS(TaggedRec* self, DataS* p) throw() { Rec_Init(self, 0x23); SetPtr(self, p, 4); p->f0 = 0; }
static __declspec(noinline) int SetStyle(int h, const wchar_t* v) throw() {
    TaggedRec m; DataS d;
    HelperS(&m, &d);
    d.f0 = v;
    return Send(Resolve(h), &m);
}
struct DataF { float f0, f4; };
static __declspec(noinline) void HelperF(TaggedRec* self, DataF* p) throw() { Rec_Init(self, 6); SetPtr(self, p, 8); }
static __declspec(noinline) int GetSize(int h, float* a, float* b) throw() {
    TaggedRec m; DataF d;
    HelperF(&m, &d);
    int r = Send(h, &m);
    if (r < 0) return r;
    if (m.z8 == 0) return 0x80300011;
    *a = d.f0;
    *b = d.f4;
    return 0;
}
int __stdcall InvokeChain(int h, TaggedRec* m) throw();
static __declspec(noinline) int PlayStyle(int h) throw() {
    TaggedRec m;
    Rec_Init(&m, 9);
    return InvokeChain(h, &m);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_allocator;
inline void HeapFree(void* p) { Mem_FreeOrRelease(p, g_allocator); }
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    __forceinline ~WString() {
        if (text && !InterlockedDecrement((long*)text - 1))
            HeapFree((long*)text - 1);
    }
    void Localize();
};
void Format(WString*, const wchar_t*, ...);
void Copy(wchar_t*, const wchar_t*);
void IntToWString(WString*, int);
struct Rect { float x, y, w, h; };
extern "C" int __stdcall Xui_GetChild(int, int*);
extern "C" int __stdcall Xui_Find(int, const wchar_t*, int*);
extern "C" int __stdcall Xui_Measure(int, const wchar_t*, Rect*);

struct Row { wchar_t cols[13][260]; char pad[8]; };
struct Panel { int pad, handle, count; Row* rows; };
struct Game { char pad[0xc8]; int value; };
extern Panel* g_panel;
extern Game* g_game;
extern int g_team;
extern const wchar_t* g_icons[];

struct Record {
    char pad[0xa4];
    const wchar_t* name;
    int race, padac;
    bool speaker;
    int b4, b8, bc, c0, c4, c8, cc, d0, d4, d8, dc, e0, e4, e8, ec, f0, f4, f8;
    float fc;
    int f100, f104, f108, f10c, f110, f114;
    float f118;
    int f11c, f120;
    float f124;
    int f128, f12c, f130;
    float f134;
    int f138, f13c, f140;
    float f144;
    bool dead, local, pad14a, other, lobby;
    void CopyFrom(Record*);
};
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)
struct Stats {
    char pad[0xa0];
    Record entries[16];
    char pad15a0;
    bool detailed;
    int pad15a4, mode;
    void BuildEntryStrings(Record* rec, int team);
};

#define NUMBER(col, value) Format(&text, L"%d", value); Copy(row->cols[col], text.text)
#define TIME(col, value) IntToWString(&text, value); Copy(row->cols[col], text.text)
#define DECIMAL(col, value) Format(&text, L"%.1f", value); text.Localize(); Copy(row->cols[col], text.text)
#define SUM(col, value) { int v = value; Format(&text, L"%d", v); Copy(row->cols[col], text.text); }


// the read barrier keeps cl from hoisting the whole sum out of both detail arms
#define SUM3(col, value) { _ReadBarrier(); int v = value; Format(&text, L"%d", v); Copy(row->cols[col], text.text); }

// FUNCTION: 004429a0
void Stats::BuildEntryStrings(Record* rec, int team) {
    if (g_panel->count >= 16)
        return;
    int global = 0;
    if (g_game)
        global = g_game->value;
    int index = g_panel->count++;
    entries[index].CopyFrom(rec);
    if (rec) {
        WString text;
        Row* row = &g_panel->rows[index];
        wcscpy_s(row->cols[0], 260, rec->name);
        int c = 1;
        switch (QueryMode(mode, 0)) {
        case 0:
            NUMBER(c++, rec->b4);
            NUMBER(c++, rec->f4);
            NUMBER(c++, rec->f100);
            NUMBER(c++, rec->f138);
            SUM(c++, rec->d0 + rec->d4);
            break;
        case 3:
            if (!detailed) {
                SUM3(c++, rec->cc + rec->c4 + rec->c8);
                NUMBER(c++, rec->c4);
                NUMBER(c++, rec->c8);
                NUMBER(c++, rec->cc);
            } else {
                SUM3(c++, rec->cc + rec->c8 + rec->c4);
                TIME(c++, rec->f114);
                DECIMAL(c++, (float)(rec->f118 / 100.0));
                TIME(c++, rec->f11c);
            }
            break;
        case 4:
            if (!detailed) {
                SUM(c++, rec->d0 + rec->d4);
                NUMBER(c++, rec->d0);
                NUMBER(c++, rec->d4);
            } else {
                SUM(c++, rec->d0 + rec->d4);
                TIME(c++, rec->f120);
                DECIMAL(c++, rec->f124);
            }
            break;
        case 5:
            if (!detailed) {
                SUM(c++, rec->d8 + rec->dc);
                NUMBER(c++, rec->d8);
                NUMBER(c++, rec->dc);
                NUMBER(c++, global);
                NUMBER(c++, rec->f140);
            } else {
                SUM(c++, rec->d8 + rec->dc);
                TIME(c++, rec->f12c);
                TIME(c++, rec->f128);
                NUMBER(c++, global);
                NUMBER(c++, rec->f140);
            }
            break;
        case 2:
            if (!detailed) {
                SUM3(c++, rec->ec + rec->e4 + rec->e8);
                NUMBER(c++, rec->e4);
                SUM(c++, rec->ec + rec->e8);
                NUMBER(c++, rec->ec);
            } else {
                SUM3(c++, rec->e8 + rec->e4 + rec->ec);
                DECIMAL(c++, rec->f134);
                NUMBER(c++, rec->f138);
                NUMBER(c++, rec->ec);
            }
            break;
        case 6:
            Format(&text, L"%d%%", rec->f104);
            Copy(row->cols[c++], text.text);
            TIME(c++, rec->f108);
            TIME(c++, rec->f10c);
            break;
        case 1:
            if (!detailed) {
                SUM3(c++, rec->f0 + rec->b8 + rec->bc);
                NUMBER(c++, rec->b8);
                NUMBER(c++, rec->bc);
                NUMBER(c++, rec->f0);
            } else {
                SUM3(c++, rec->f0 + rec->bc + rec->b8);
                TIME(c++, rec->f4);
                DECIMAL(c++, rec->fc);
                DECIMAL(c++, rec->f144);
            }
            break;
        }
        int race = rec->race;
        if (race < 0 || race > 5)
            race = 0;
        Format(&text, L"images\\%s.png", g_icons[race + team * 5]);
        wcscpy_s(row->cols[12], 260, text.text);
    }
    int h = Lookup_GetValueByHandle(g_panel->handle, index);
    const wchar_t* style = L"";
    const wchar_t* old = GetStyle(h);
    if (h) {
        if (rec) {
            if (rec->lobby)
                style = team ? L"LobbyLineage" : L"LobbyCorp";
            else if (rec->local) {
                if (!rec->dead && !rec->other)
                    style = team ? L"LocalAliveLineage" : L"LocalAliveCorp";
                else
                    style = team ? L"LocalDeadLineage" : L"LocalDeadCorp";
            } else if ((rec->dead && team == g_team) || rec->other)
                style = team ? L"NotLocalDeadLineage" : L"NotLocalDead";
            else
                style = team ? L"NotLocalAliveLineage" : L"NotLocalAliveCorp";
            int child;
            Xui_GetChild(h, &child);
            if (child) {
                if (rec->speaker) {
                    int speaker;
                    if (!Xui_Find(child, L"GameInfoSpeaker", &speaker))
                        Wrap_ClearStoreInvokeC(speaker, 1);
                } else {
                    int speaker;
                    if (!Xui_Find(child, L"GameInfoSpeaker", &speaker))
                        Wrap_ClearStoreInvokeC(speaker, 0);
                }
                int first, second;
                Xui_Find(child, L"GameInfoText1", &first);
                Xui_Find(child, L"GameInfoText1b", &second);
                if (first && second) {
                    Rect rect;
                    Xui_Measure(first, rec->name, &rect);
                    float width = 0.0f, height;
                    GetSize(first, &width, &height);
                    bool overflow = rect.w >= width;
                    Wrap_ClearStoreInvokeC(first, !overflow);
                    Wrap_ClearStoreInvokeC(second, overflow);
                }
            }
        }
        if (!old || wcscmp(old, style)) {
            SetStyle(h, style);
            PlayStyle(h);
        }
    }
}
