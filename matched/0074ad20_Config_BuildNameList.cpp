// STATUS: MATCH
// DOES: [Network] Fills the list of party members with name and activity; members on this machine come first, the others by name.
// NAME: Party_FillMemberList
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned int, const wchar_t*);
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t*, unsigned int, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" void* __cdecl memset(void*, int, unsigned int);

extern void* g_heap;                         // 011e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int count;
    Array() : data(0), count(0) {}
    ~Array() { if (data) delete[] data; }
    T& operator[](int i) { return data[i]; }
};

struct Name {
    const wchar_t* text;
    ~Name();                                // 0040114f
};

struct GamerTag {
    wchar_t text[32];
    GamerTag(const wchar_t* src) {
        memset(text, 0, sizeof(text));
        wcsncpy_s(text, 32, src, 31);
        text[31] = 0;
    }
};

struct UserId { unsigned __int64 value; };
struct MonikerBase { int type; char cached[64]; };
struct Moniker : MonikerBase, UserId {
    Moniker(const Moniker& src) : UserId(src) {
        cached[0] = 0;
    }
    Moniker& operator=(const Moniker& src) {
        UserId::operator=(src);
        cached[0] = 0;
        return *this;
    }
};
struct PartyUser {
    char pad00[0x140];
    double lastActivity;
};
struct Party {
    char pad00[0x68];
    int state;
    void GetUsers(Array<Name>& names, Array<Moniker>& ids); // 00697ed0
    bool MatchesName(const GamerTag&);                     // 00690bd0
    PartyUser* FindUser(const Moniker&);                   // 0068cee0
    bool IsLoggedInUser();                                 // 00693710
};
struct Timer { double Seconds(); };                        // 00671f90
extern Party g_party;                                      // 01940160
extern Timer* g_timer;                                     // 0126dee8
extern void* g_playerSource;                               // 01278c34

template<class T> inline T J_(T x){ return x ? x : x; }
struct NameSlot {
    wchar_t name[260];
    char pad208[0x414 - 0x208];
    int active;
};
struct NameList {
    int field00;
    NameSlot slots[16];
    int count;
    bool loggedIn;
    bool local[16];
    char pad4199[0x43a8 - 0x4199];
    Moniker ids[16];
    bool recent[16];
};

// FUNCTION: 0074ad20
void Config_BuildNameList(NameList* list)
{
    list->count = 0;
    list->loggedIn = false;
    if (g_playerSource && g_party.state == 7) {
        Array<Name> names;
        Array<Moniker> ids;
        g_party.GetUsers(names, ids);
        list->count = names.count;
        for (int i = 0; i < list->count; ++i) {
            wcscpy_s(list->slots[i].name, 260, J_(names[i].text));
            list->slots[i].active = 1;
            list->local[i] = g_party.MatchesName(GamerTag(J_(names[i].text)));
            list->ids[i] = ids[i];
            PartyUser* user = g_party.FindUser(ids[i]);
            list->recent[i] = (g_timer->Seconds() - user->lastActivity < 1.0) ? true : false;
        }
        if (g_party.IsLoggedInUser())
            list->loggedIn = true;
    }

    for (int i = 0; i < list->count - 1; ++i) {
        for (int j = i + 1; j < list->count; ++j) {
            if (list->local[j] || (!list->local[i] &&
                    _wcsicmp(list->slots[i].name, list->slots[j].name) > 0)) {
                NameSlot slot = list->slots[i];
                bool local = list->local[i];
                Moniker id = list->ids[i];
                bool recent = list->recent[i];

                list->slots[i] = list->slots[j];
                list->local[i] = list->local[j];
                list->ids[i] = list->ids[j];
                list->recent[i] = list->recent[j];

                list->slots[j] = slot;
                list->local[j] = local;
                list->ids[j] = id;
                list->recent[j] = recent;
            }
        }
    }
}
