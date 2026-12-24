// STATUS: MATCH
// DOES: [Menus] Opens the screen of the server that was clicked in the list and hands over its data.
// NAME: CXUIDedicatedServerList::OnItemClicked
void Xui_PlaySoundAccept();                                     // 0x4277d0
int __stdcall Xui_GetIdFieldOrNegOne(void* item);                // 0xb80c30
void ShowMessage(void* owner, int message);                      // 0x73f630
int Shell_BeginTransition(int, int, int);                        // 0x454f00
int ReportError(const wchar_t*);                                 // 0x4811e0
struct WString {
    wchar_t* text;
    WString(const wchar_t*);                                     // 0x467320
    ~WString() throw();                                                  // 0x40114f
};
struct Id { unsigned lo, hi; };
struct Record {
    Id id;
    WString name;                                                // +0x8
    int padC;
    int state[24];                                               // +0x10
    int settings[46];                                            // +0x70
    WString description;                                         // +0x128
    WString label;
    WString* slots;
    int slotCount;
    WString buffer;
    int cost;                                                    // +0x13c
    unsigned char current, maximum, pad142[2];
    unsigned char flags;                                         // +0x144
};
struct State {
    char pad0[0xa0];
    Id id;
    char padA8[0x1c4 - 0xa8];
    int cost;
    unsigned maxPlayers, currentPlayers;
    char pad1D0[0x1f8 - 0x1d0];
    bool flag20, flag10, hasCost, found, detailed, dirty;
    void SetName(const WString&);                                // 0x4550a0
    void CopyState(const int*);                                  // 0x455100
    void CopySettings(const int*);                               // 0x455160
    void SetDescription(const WString&);                         // 0x455180
    void SetLabel(const WString&);                               // 0x4551e0
    void SetBuffer(const WString&);                              // 0x455240
    void SetSlot(const WString&, int) throw();                           // 0x4552a0
};
extern State* g_state;
struct Shell { char pad0[0x2c]; int scene, next; };
extern Shell* g_shell;
struct Cache { char pad0[0x108]; int entries[1]; };
int FindIndex(Id, const int*);                                   // 0x455410

struct ItemList {
    int pad0;
    void* owner;
    int count;
    char padC[0x20 - 0xc];
    Record** items;
    char pad24[0x40 - 0x24];
    Cache* cache;
    void LoadCacheEntryForIndex();                               // 0x4554a0
    int Slot_RestoreStateFromRecord(void*, int, int*);
};

// FUNCTION: 004567c0
int ItemList::Slot_RestoreStateFromRecord(void* item, int event, int* handled)
{
    Xui_PlaySoundAccept();
    int index = Xui_GetIdFieldOrNegOne(item);
    if (index < 0 || index >= count) return 0;
    Record* r = items[index];
    if (!(r->flags & 0x80)) {
        ShowMessage(owner, 0x26);
        return 0;
    }
    if (Shell_BeginTransition(g_shell->scene, g_shell->next, 1) >= 0) {
        State* s = g_state;
        s->id.lo = r->id.lo;
        s->id.hi = r->id.hi;
        s->dirty = true;
        s->SetName(r->name);
        s->detailed = (r->flags & 0x40) != 0;
        s->dirty = true;
        if (r->flags & 0x40) {
            s->CopyState(r->state);
            s->CopySettings(r->settings);
            s->flag20 = (r->flags & 0x20) != 0;
            s->dirty = true;
            s->cost = r->cost;
            s->dirty = true;
            s->hasCost = r->cost != 9999;
            s->dirty = true;
            s->maxPlayers = r->maximum;
            s->dirty = true;
            s->currentPlayers = r->current;
            s->dirty = true;
            s->SetDescription(r->description);
            s->SetLabel(r->label);
            s->SetBuffer(r->buffer);
            s->flag10 = (r->flags & 0x10) != 0;
            s->dirty = true;
            for (int i = 0; i < 7; ++i)
                s->SetSlot(i < r->slotCount ? r->slots[i] : (const WString&)WString(L""), i);
        }
        LoadCacheEntryForIndex();
        bool found = cache ? FindIndex(r->id, cache->entries) != -1 : false;
        cache = 0;
        s->found = found;
        s->dirty = true;
    } else if (ReportError(L"Failed loading gateway scene")) {
        __debugbreak();
    }
    *handled = 1;
    return 0;
}
