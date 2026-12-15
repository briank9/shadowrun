// STATUS: 26.2% Register allocation, switch tail merging and jump table length differ.
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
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

struct EnabledData {
    int f0;
};
static __declspec(noinline) void InitEnabled(TaggedRec* self, EnabledData* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);

static __declspec(noinline) int Wrap_ClearStoreInvokeC(int h, int v) throw() {
    TaggedRec m; EnabledData d;
    InitEnabled(&m, &d, v);
    return Send(h, &m);
}
struct ItemData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitItem(TaggedRec* self, ItemData* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);

static __declspec(noinline) int Lookup_GetValueByHandle(int h, int v) throw() {
    TaggedRec m; ItemData d;
    InitItem(&m, &d, v);
    Send(h, &m);
    return d.f4;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_allocator;
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    ~WString() {
        if (text && !InterlockedDecrement((long*)text - 1))
            Mem_FreeOrRelease((long*)text - 1, g_allocator);
    }
    void Localize();
};
void Format(WString*, const wchar_t*, ...);
void Copy(wchar_t*, const wchar_t*);
void IntToWString(WString*, int);
extern "C" const wchar_t* GetStyle(int);
extern "C" void SetStyle(int, const wchar_t*);
extern "C" void PlayStyle(int);
int QueryMode(int);
extern "C" void GetSize(int, float*, float*);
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
        switch (QueryMode(mode)) {
        case 0:
            NUMBER(1, rec->b4);
            NUMBER(2, rec->f4);
            NUMBER(3, rec->f100);
            NUMBER(4, rec->f138);
            NUMBER(5, rec->d4 + rec->d0);
            break;
        case 3:
            if (!detailed) {
                NUMBER(1, rec->cc + rec->c4 + rec->c8);
                NUMBER(2, rec->c4);
                NUMBER(3, rec->c8);
                NUMBER(4, rec->cc);
            } else {
                NUMBER(1, rec->cc + rec->c8 + rec->c4);
                TIME(2, rec->f114);
                DECIMAL(3, rec->f118 / 100.0f);
                TIME(4, rec->f11c);
            }
            break;
        case 4:
            if (!detailed) {
                NUMBER(1, rec->d4 + rec->d0);
                NUMBER(2, rec->d0);
                NUMBER(3, rec->d4);
            } else {
                NUMBER(1, rec->d4 + rec->d0);
                TIME(2, rec->f120);
                DECIMAL(3, rec->f124);
            }
            break;
        case 5:
            if (!detailed) {
                NUMBER(1, rec->dc + rec->d8);
                NUMBER(2, rec->d8);
                NUMBER(3, rec->dc);
                NUMBER(4, global);
            } else {
                NUMBER(1, rec->dc + rec->d8);
                TIME(2, rec->f12c);
                TIME(3, rec->f128);
                NUMBER(4, global);
            }
            NUMBER(5, rec->f140);
            break;
        case 2:
            if (!detailed) {
                NUMBER(1, rec->ec + rec->e4 + rec->e8);
                NUMBER(2, rec->e4);
                NUMBER(3, rec->ec + rec->e8);
                NUMBER(4, rec->ec);
            } else {
                NUMBER(1, rec->e8 + rec->e4 + rec->ec);
                DECIMAL(2, rec->f134);
                NUMBER(3, rec->f138);
                NUMBER(4, rec->ec);
            }
            break;
        case 6:
            Format(&text, L"%d%%", rec->f104);
            Copy(row->cols[1], text.text);
            TIME(2, rec->f108);
            TIME(3, rec->f10c);
            break;
        case 1:
            if (!detailed) {
                NUMBER(1, rec->f0 + rec->b8 + rec->bc);
                NUMBER(2, rec->b8);
                NUMBER(3, rec->bc);
                NUMBER(4, rec->f0);
            } else {
                NUMBER(1, rec->f0 + rec->bc + rec->b8);
                TIME(2, rec->f4);
                DECIMAL(3, rec->fc);
                DECIMAL(4, rec->f144);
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
                int speaker;
                if (rec->speaker) {
                    if (!Xui_Find(child, L"GameInfoSpeaker", &speaker))
                        Wrap_ClearStoreInvokeC(speaker, 1);
                } else {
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
