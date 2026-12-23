// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Refreshes the multiplayer score board: writes the match clock, both team names with their scores, and one row per player with name, money, score, ratio, count and percent, and picks the row style for the own player, dropped players and others.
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
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// 0044eb70
static __declspec(noinline) int Wrap_ReadResetSetResult(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    Send(h, &m);
    return d.f4;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WString {
    wchar_t* data;
    WString() : data(0) {}
    void Set(const wchar_t*);       // 0x467860
    void Append(const wchar_t*);    // 0x4010fa
    void LocalizeDecimal();         // 0x4679f0
    long* RefCount() const { return reinterpret_cast<long*>(data) - 1; }
    void Release() {
        if (data && InterlockedDecrement(RefCount()) == 0)
            Free(RefCount());
    }
    ~WString() { Release(); }
    WString& operator=(const WString& other) {
        Release();
        wchar_t* p = other.data;
        data = p;
        if (p)
            InterlockedIncrement(RefCount());
        return *this;
    }
};

void FormatWideStringAlloc(WString*, const wchar_t*, ...); // 0x412400
void IntToWString(WString*, int);                           // 0x488ab0
void __stdcall Xui_SetText(int h, const wchar_t*);          // 0xb81a47
void __stdcall Xui_SetRangeChecked(int h, const wchar_t*, const wchar_t*, const wchar_t*); // 0xb82f00

struct Range {
    const wchar_t* begin;
    const wchar_t* end;
    void Show(int h) const { Xui_SetRangeChecked(h, begin, begin, end); }
};
struct TeamRanges { Range local, drop, normal; };
extern TeamRanges g_ranges[2];    // 0x10f0454
struct Row { wchar_t columns[13][260]; int value; int team; };
struct ListHandle {
    int h;
    int Item(int i) const { return Wrap_ReadResetSetResult(h, i); }
};
struct List {
    int pad0;
    ListHandle ctl;
    int count;
    Row* rows;
    void Clear();                  // 0x44ed90
};
struct Player {
    char pad0[0xa4];
    WString name;
    char padA8[0xc];
    int money;
    char padB8[0x3c];
    int statF4;
    int padF8;
    float ratio;
    int stat100;
    int percent;
    char pad108[0x40];
    bool flag148, local, flag14a, dropped;
    int pad14c;
};
struct Players {
    int pad0;
    Player* begin;
    Player* end;
    int padC;
    int Count() const { if (!begin) return 0; return end - begin; }
};
struct Team { WString name; int score; };

namespace XUI {
struct CSRScoreBoard {
    char pad0[0x58];
    int labels[2];                 // +0x58
    List* lists[2];                // +0x60
    int timerLabel;
    char pad6C[0x14];
    Players players[2];            // +0x80
    Team teams[2];                 // +0xa0
    int firstTeam;
    float seconds;
    int localTeam;
    void Hud_FormatTimerAndCorpLabels();
};

// FUNCTION: 0044ee90
void CSRScoreBoard::Hud_FormatTimerAndCorpLabels()
{
    WString label, number;
    int sec = (int)seconds % 60;
    if (sec >= 0) {
        FormatWideStringAlloc(&label, L"%d:%02d", (int)(seconds / 60.0), sec);
        Xui_SetText(timerLabel, label.data);
    } else {
        Xui_SetText(timerLabel, L"");
    }
    for (int team = 0; team < 2; ++team) {
        label = teams[team].name;
        label.Append(L":  ");
        IntToWString(&number, teams[team].score);
        label.Append(number.data);
        Xui_SetText(labels[team], label.data);
        int list = 1;
        if (firstTeam == team) list = 0;
        if (lists[list]) {
            lists[list]->Clear();
            for (int j = 0; j < 16; ++j)
                g_ranges[team].normal.Show(lists[list]->ctl.Item(j));

            Player* end = players[team].end;
            int i = 0;
            for (Player* p = players[team].begin; p != end; ++p, ++i) {
                lists[list]->count = players[team].Count();
                Row* rows = lists[list]->rows;
                int col = 0;
                wcscpy_s(rows[i].columns[col], 260, p->name.data);
                ++col;
                label.Set(L"$");
                IntToWString(&number, p->money);
                label.Append(number.data);
                wcscpy_s(rows[i].columns[col], 260, label.data);
                ++col;
                label.Set(L"");
                IntToWString(&number, p->statF4);
                label.Append(number.data);
                wcscpy_s(rows[i].columns[col], 260, label.data);
                ++col;
                label.Set(L"");
                FormatWideStringAlloc(&number, L"%.1f", p->ratio);
                number.LocalizeDecimal();
                label.Append(number.data);
                wcscpy_s(rows[i].columns[col], 260, label.data);
                ++col;
                label.Set(L"");
                IntToWString(&number, p->stat100);
                label.Append(number.data);
                wcscpy_s(rows[i].columns[col], 260, label.data);
                ++col;
                label.Set(L"");
                IntToWString(&number, p->percent);
                label.Append(number.data);
                label.Append(L"%");
                wcscpy_s(rows[i].columns[col], 260, label.data);

                int item = lists[list]->ctl.Item(i);
                if (team == localTeam) {
                    if (p->local) g_ranges[team].local.Show(item);
                    else if (p->flag148 || p->dropped) g_ranges[team].drop.Show(item);
                    else g_ranges[team].normal.Show(item);
                } else if (p->dropped) g_ranges[team].drop.Show(item);
                else g_ranges[team].normal.Show(item);
            }
        }
    }
}
}
