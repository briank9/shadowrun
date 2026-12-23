// STATUS: MATCH
// DOES: [Data] Builds the label text for a bound action: a button glyph, the localized key name or the localized "[UNMAPPED]" text.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_strHeap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
    void Assign(const wchar_t*);
};
bool IntToWString(WS*, int);
bool Magic_ParseSpellType(const WS&, int&);
bool Grenade_ParseItemType(const WS&, int&);
bool Input_ParseButtonName(const WS&, int&);

struct KeyLabel { int id; const wchar_t* Decode(); };
struct Labels { char pad[0x1a8]; KeyLabel keys[114]; };
struct Profile { int LookupEventId(int); };
struct ProfileRef { Profile* Get(); };
struct Player { char pad[0x20]; ProfileRef profile; };
struct PlayerRef { Player* Get(); };
struct LabelRef { Labels* Get(); };

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Slot {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h)
    virtual bool IsActive();
    char pad4[0x2e0 - 4];
    PlayerRef player;
    char pad2e1[0x690 - 0x2e1];
    LabelRef labels;
    int MapIndexToRole(int);
    int ClassifyIndex(int);
    int IndexOfMatch(int);
};
struct Input {
    V4(a) V4(b) V4(c) V4(d) V4(e)
    virtual void v20();
    virtual bool GetName(int, WS*);
};
struct Client { char pad[8]; int id; };
struct Session { char pad[0x2d0]; int index; };
struct Pool { Slot* FindMatchingEntry(int*); };
extern Session* g_session;
extern Client* g_clients[];
extern Pool* g_pool;
extern Input* g_input;
extern unsigned char g_language;
static const wchar_t* g_unmapped;
__forceinline void Copy(wchar_t* dst, unsigned capacity, const wchar_t* s) {
    if (s) wcscpy_s(dst, capacity, s);
}

// FUNCTION: 0076c420
wchar_t* Text_UnmappedLabel(int, wchar_t* text, wchar_t* dst, unsigned capacity)
{
    if (!g_unmapped) {
        const wchar_t* names[] = {
            L"[UNMAPPED]", L"[SIN ASIGNAR]", L"[NON MAPP\x00c9]", L"[NICHT ZUGEWIESEN]",
            L"[NON ASSOCIATO] ", L"[UNMAPPED]", L"[\x672a\x8a2d\x5b9a]",
            L"[\xb9e4\xd551 \xc548 \xb428]", L"[\x672a\x5c0d\x61c9]",
            L"[\x672a\x6620\x5c04]", L"[SIN ASIGNAR]"
        };
        int lang = g_language;
        g_unmapped = names[lang];
    }
    dst[0] = 0;
    dst[1] = 0;
    WS name;
    wchar_t* end = text;
    int who = g_session->index;
    Client* client = g_clients[who];
    if (!client) return end;
    Slot* slot = g_pool->FindMatchingEntry(&client->id);
    if (!slot) return end;
    if (!slot->IsActive()) return end;
    Player* player = slot->player.Get();
    Labels* labels = slot->labels.Get();
    if (!player || !labels) return end;
    Profile* profile = player->profile.Get();
    if (!profile) return end;

    while (*end && *end != L']') ++end;
    *end = 0;
    name.Assign(text);
    *end = L']';
    int spell = -1, item = -1;
    Magic_ParseSpellType(name, spell);
    Grenade_ParseItemType(name, item);
    int button;
    if (spell == -1 && item == -1) {
        int parsed;
        Input_ParseButtonName(name, parsed);
        button = parsed;
    } else {
        int index;
        if (spell >= 0 && spell <= 8) index = slot->MapIndexToRole(spell);
        else if ((unsigned)(spell - 10) <= 9) index = slot->ClassifyIndex(spell);
        else index = slot->IndexOfMatch(item);
        switch (index) {
        case -1: Copy(dst, capacity, g_unmapped); return end;
        case 0: button = 65; break;
        case 1: button = 66; break;
        case 2: button = 67; break;
        default: Copy(dst, capacity, g_unmapped); return end;
        }
    }
    WS number;
    int key = profile->LookupEventId(button);
    if (key == 186) {
        switch (button) {
        case 64: key = profile->LookupEventId(79); break;
        case 35: key = profile->LookupEventId(77); break;
        case 68: key = profile->LookupEventId(78); break;
        case 26: key = profile->LookupEventId(75); break;
        }
        if (key == 186) {
            Copy(dst, capacity, g_unmapped);
            return end;
        }
    }

    WS label;
    if (g_input->GetName(key, &label)) {
        Copy(dst, capacity, label.s);
        return end;
    }
    switch (key) {
    case 0: case 1: case 2: case 3: dst[0] = 7; break;
    case 4: case 5: case 6: case 7: dst[0] = 12; break;
    case 8: case 9: dst[0] = 5; break;
    case 10: case 11: dst[0] = 9; break;
    case 12: dst[0] = 1; break;
    case 13: dst[0] = 2; break;
    case 14: dst[0] = 3; break;
    case 15: dst[0] = 4; break;
    case 16: dst[0] = 11; break;
    case 17: dst[0] = 6; break;
    case 18: dst[0] = 18; break;
    case 19: dst[0] = 19; break;
    case 20: dst[0] = 8; break;
    case 21: dst[0] = 13; break;
    case 22: dst[0] = 15; break;
    case 23: dst[0] = 14; break;
    case 24: dst[0] = 16; break;
    case 25: dst[0] = 17; break;
    case 176: Copy(dst, capacity, labels->keys[0].Decode()); break;
    case 177: Copy(dst, capacity, labels->keys[1].Decode()); break;
    case 178: Copy(dst, capacity, labels->keys[2].Decode()); break;
    case 179: Copy(dst, capacity, labels->keys[3].Decode()); break;
    case 180: Copy(dst, capacity, labels->keys[4].Decode()); break;
    case 181: Copy(dst, capacity, labels->keys[5].Decode()); break;
    case 182: Copy(dst, capacity, labels->keys[6].Decode()); break;
    case 183: Copy(dst, capacity, labels->keys[7].Decode()); break;
    case 174: Copy(dst, capacity, labels->keys[9].Decode()); break;
    case 175: Copy(dst, capacity, labels->keys[10].Decode()); break;
    case 26: Copy(dst, capacity, labels->keys[11].Decode()); break;
    case 27: Copy(dst, capacity, labels->keys[12].Decode()); break;
    case 28: Copy(dst, capacity, labels->keys[13].Decode()); break;
    case 29: Copy(dst, capacity, labels->keys[14].Decode()); break;
    case 30: Copy(dst, capacity, labels->keys[15].Decode()); break;
    case 31: Copy(dst, capacity, labels->keys[16].Decode()); break;
    case 32: Copy(dst, capacity, labels->keys[17].Decode()); break;
    case 33: Copy(dst, capacity, labels->keys[18].Decode()); break;
    case 34: Copy(dst, capacity, labels->keys[19].Decode()); break;
    case 35: Copy(dst, capacity, labels->keys[20].Decode()); break;
    case 36: Copy(dst, capacity, labels->keys[21].Decode()); break;
    case 37: Copy(dst, capacity, labels->keys[22].Decode()); break;
    case 38: Copy(dst, capacity, labels->keys[23].Decode()); break;
    case 39: Copy(dst, capacity, labels->keys[24].Decode()); break;
    case 40: Copy(dst, capacity, labels->keys[25].Decode()); break;
    case 41: Copy(dst, capacity, labels->keys[26].Decode()); break;
    case 42: Copy(dst, capacity, labels->keys[27].Decode()); break;
    case 43: Copy(dst, capacity, labels->keys[28].Decode()); break;
    case 44: Copy(dst, capacity, labels->keys[29].Decode()); break;
    case 45: Copy(dst, capacity, labels->keys[30].Decode()); break;
    case 46: Copy(dst, capacity, labels->keys[31].Decode()); break;
    case 47: Copy(dst, capacity, labels->keys[32].Decode()); break;
    case 48: Copy(dst, capacity, labels->keys[33].Decode()); break;
    case 49: Copy(dst, capacity, labels->keys[34].Decode()); break;
    case 50: Copy(dst, capacity, labels->keys[35].Decode()); break;
    case 51: Copy(dst, capacity, labels->keys[36].Decode()); break;
    case 52: Copy(dst, capacity, labels->keys[37].Decode()); break;
    case 53: Copy(dst, capacity, labels->keys[38].Decode()); break;
    case 54: Copy(dst, capacity, labels->keys[39].Decode()); break;
    case 55: Copy(dst, capacity, labels->keys[40].Decode()); break;
    case 56: Copy(dst, capacity, labels->keys[41].Decode()); break;
    case 57: Copy(dst, capacity, labels->keys[42].Decode()); break;
    case 58: Copy(dst, capacity, labels->keys[43].Decode()); break;
    case 59: Copy(dst, capacity, labels->keys[44].Decode()); break;
    case 60: Copy(dst, capacity, labels->keys[45].Decode()); break;
    case 61: Copy(dst, capacity, labels->keys[46].Decode()); break;
    case 62: Copy(dst, capacity, labels->keys[47].Decode()); break;
    case 63: Copy(dst, capacity, labels->keys[48].Decode()); break;
    case 64: Copy(dst, capacity, labels->keys[49].Decode()); break;
    case 65: Copy(dst, capacity, labels->keys[50].Decode()); break;
    case 66: Copy(dst, capacity, labels->keys[51].Decode()); break;
    case 67: Copy(dst, capacity, labels->keys[52].Decode()); break;
    case 68: Copy(dst, capacity, labels->keys[53].Decode()); break;
    case 69: Copy(dst, capacity, labels->keys[54].Decode()); break;
    case 70: Copy(dst, capacity, labels->keys[55].Decode()); break;
    case 71: Copy(dst, capacity, labels->keys[56].Decode()); break;
    case 72: Copy(dst, capacity, labels->keys[57].Decode()); break;
    case 73: Copy(dst, capacity, labels->keys[58].Decode()); break;
    case 74: Copy(dst, capacity, labels->keys[59].Decode()); break;
    case 75: Copy(dst, capacity, labels->keys[60].Decode()); break;
    case 76: Copy(dst, capacity, labels->keys[61].Decode()); break;
    case 77: Copy(dst, capacity, labels->keys[62].Decode()); break;
    case 78: Copy(dst, capacity, labels->keys[63].Decode()); break;
    case 79: Copy(dst, capacity, labels->keys[64].Decode()); break;
    case 80: Copy(dst, capacity, labels->keys[65].Decode()); break;
    case 81: Copy(dst, capacity, labels->keys[66].Decode()); break;
    case 82: Copy(dst, capacity, labels->keys[67].Decode()); break;
    case 84: Copy(dst, capacity, labels->keys[68].Decode()); break;
    case 85: Copy(dst, capacity, labels->keys[69].Decode()); break;
    case 86: Copy(dst, capacity, labels->keys[70].Decode()); break;
    case 87: Copy(dst, capacity, labels->keys[71].Decode()); break;
    case 88: Copy(dst, capacity, labels->keys[72].Decode()); break;
    case 89: Copy(dst, capacity, labels->keys[73].Decode()); break;
    case 90: Copy(dst, capacity, labels->keys[74].Decode()); break;
    case 91: Copy(dst, capacity, labels->keys[75].Decode()); break;
    case 92: Copy(dst, capacity, labels->keys[76].Decode()); break;
    case 93: Copy(dst, capacity, labels->keys[77].Decode()); break;
    case 94: Copy(dst, capacity, labels->keys[78].Decode()); break;
    case 95: Copy(dst, capacity, labels->keys[79].Decode()); break;
    case 96: Copy(dst, capacity, labels->keys[80].Decode()); break;
    case 97: Copy(dst, capacity, labels->keys[81].Decode()); break;
    case 98: Copy(dst, capacity, labels->keys[82].Decode()); break;
    case 99: Copy(dst, capacity, labels->keys[83].Decode()); break;
    case 100: Copy(dst, capacity, labels->keys[84].Decode()); break;
    case 101: Copy(dst, capacity, labels->keys[85].Decode()); break;
    case 102: Copy(dst, capacity, labels->keys[86].Decode()); break;
    case 103: Copy(dst, capacity, labels->keys[87].Decode()); break;
    case 104: Copy(dst, capacity, labels->keys[88].Decode()); break;
    case 105: Copy(dst, capacity, labels->keys[89].Decode()); break;
    case 106: Copy(dst, capacity, labels->keys[90].Decode()); break;
    case 107: Copy(dst, capacity, labels->keys[91].Decode()); break;
    case 108: Copy(dst, capacity, labels->keys[92].Decode()); break;
    case 110: Copy(dst, capacity, labels->keys[93].Decode()); break;
    case 111: Copy(dst, capacity, labels->keys[94].Decode()); break;
    case 112: Copy(dst, capacity, labels->keys[95].Decode()); break;
    case 113: Copy(dst, capacity, labels->keys[96].Decode()); break;
    case 114: Copy(dst, capacity, labels->keys[97].Decode()); break;
    case 121: Copy(dst, capacity, labels->keys[98].Decode()); break;
    case 131: Copy(dst, capacity, labels->keys[99].Decode()); break;
    case 132: Copy(dst, capacity, labels->keys[100].Decode()); break;
    case 141: Copy(dst, capacity, labels->keys[113].Decode()); break;
    case 143: Copy(dst, capacity, labels->keys[101].Decode()); break;
    case 144: Copy(dst, capacity, labels->keys[102].Decode()); break;
    case 145: Copy(dst, capacity, labels->keys[103].Decode()); break;
    case 146: Copy(dst, capacity, labels->keys[104].Decode()); break;
    case 147: Copy(dst, capacity, labels->keys[111].Decode()); break;
    case 148: Copy(dst, capacity, labels->keys[105].Decode()); break;
    case 149: Copy(dst, capacity, labels->keys[106].Decode()); break;
    case 150: Copy(dst, capacity, labels->keys[107].Decode()); break;
    case 151: Copy(dst, capacity, labels->keys[108].Decode()); break;
    case 152: Copy(dst, capacity, labels->keys[112].Decode()); break;
    case 153: Copy(dst, capacity, labels->keys[109].Decode()); break;
    case 154: Copy(dst, capacity, labels->keys[110].Decode()); break;
    default:
        IntToWString(&number, key);
        Copy(dst, capacity, number.s);
        break;
    }
    return end;
}
