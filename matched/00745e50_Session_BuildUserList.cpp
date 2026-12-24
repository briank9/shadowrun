// STATUS: 63.1% 908 bytes. Player info reload differs in the two flag tests and shifts the inner loop by one byte.
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template <class Ch> struct String {
    Ch* s;
    long* Rc() const { return (long*)s - 1; }
    void Assign(const Ch*);
    String(const Ch* p) { Assign(p); }
    String(const String& o) : s(o.s) {
        if (s) InterlockedIncrement(Rc());
    }
    ~String() throw() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
    bool operator!=(const Ch* other) const {
        if (!s) { if (other) return true; else return false; }
        if (!other) return true;
        return wcscmp(s, other) != 0;
    }
};
typedef String<wchar_t> WS;
typedef String<char> Utf8;
WS String_AssignFromUtf8(const Utf8&);
int __cdecl w_vswprintf_s(wchar_t*, const wchar_t*, ...);
extern const wchar_t g_rankFormat[];

struct ObfField { int v; const wchar_t* Decode(); };
struct PlayerInfo {
    char pad0[0x14];
    Utf8 description;
    char pad18[0xc];
    ObfField name;
    char pad28[0x18];
    char active, gone;
    int rank;
};
struct Player { char pad[0x18]; PlayerInfo* info; PlayerInfo& Get() { return *info; } };
struct PlayerVec {
    int alval;
    Player** first;
    Player** last;
    Player*& at(const int& i) const { return first[i]; }
    int size() const { return first == 0 ? 0 : last - first; }
};
struct UserList {
    int header;
    wchar_t names[100][0x20c];
    wchar_t ranks[100][60];
    wchar_t descriptions[100][60];
    int index[200];
    int count;
};

// FUNCTION: 00745e50
void __stdcall Session_BuildUserList(PlayerVec* players, UserList* out)
{
    out->count = 0;
    int n = players->size();
    for (int i = 0; i < n; ++i) {
        if (!players->at(i)->info->gone && players->at(i)->Get().active) {
            WS key(players->at(i)->info->name.Decode());
            for (int j = 0; j < out->count; ++j) {
                WS other(players->at(out->index[j])->info->name.Decode());
                if (!(key != other.s)) goto next;
            }
            WS name(players->at(i)->info->name.Decode());
            Player* const& current = players->at(i);
            Utf8 detail(current->info->description);
            wcscpy_s(out->names[out->count], 0x104, name.s);
            Player* const& ranked = players->at(i);
            w_vswprintf_s(out->ranks[out->count], g_rankFormat, ranked->info->rank);
            wcscpy_s(out->descriptions[out->count], 60, String_AssignFromUtf8(detail).s);
            out->index[out->count] = i;
            ++out->count;
        }
    next:;
    }
}
// DOES: [Session] Fills a user list with the name, rank text and description of every active player, leaving out players that are gone and names that are already in the list.
