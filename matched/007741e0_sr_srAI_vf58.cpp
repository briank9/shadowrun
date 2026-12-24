// STATUS: MATCH
// DOES: [AI] Translates the name of a value in the AI rules, such as "ammo", "essence" or "hasflag", into its number.
// NAME: sr::srAI::GetPropertyId
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);

struct Ustr {
    const wchar_t* data;
    const wchar_t* c_str() const { return data; }
    unsigned length() const { return wcsnlen(c_str(), 0x7fffffff); }
};
bool Ustr_Compare(const Ustr&, const wchar_t*);             // 0x429800
namespace gaia {
struct Encounter {
    unsigned vf58(const Ustr& name, unsigned* out);         // 0x5c7c80
};
}
namespace sr {
struct srAI : gaia::Encounter {
    unsigned vf58(const Ustr& name, unsigned* out);
};

// FUNCTION: 007741e0
unsigned srAI::vf58(const Ustr& name, unsigned* out)
{
    if (!wcsncmp(name.c_str(), L"ammo", 4)) {
        *out = 13;
        if (name.length() > 4 && name.c_str()[4] == L'1') *out = 14;
        if (name.length() > 4 && name.c_str()[4] == L'2') *out = 41;
        if (name.length() > 4 && name.c_str()[4] == L'3') *out = 42;
        return 0;
    }
    if (!wcsncmp(name.c_str(), L"essence", 7)) { *out = 15; return 0; }
    if (!wcsncmp(name.c_str(), L"spelltimer", 10)) {
        const wchar_t* spell = name.data + 10;
        if (!wcsncmp(spell, L"ghost", 5)) *out = 16;
        else if (!wcsncmp(spell, L"gust", 4)) *out = 17;
        else if (!wcsncmp(spell, L"minion", 6)) *out = 18;
        else if (!wcsncmp(spell, L"resurrect", 9)) *out = 19;
        else if (!wcsncmp(spell, L"teleport", 8)) *out = 21;
        else if (!wcsncmp(spell, L"tree", 4)) *out = 20;
        else if (!wcsncmp(spell, L"strangle", 8)) *out = 22;
        return 0;
    }
    if (!wcsncmp(name.c_str(), L"weaponaccuracy", 14)) { *out = 23; return 0; }
    if (!wcsncmp(name.c_str(), L"vitality", 8)) { *out = 24; return 0; }
    if (!Ustr_Compare(name, L"damagetaken")) { *out = 25; return 0; }
    if (!Ustr_Compare(name, L"damagetype")) { *out = 26; return 0; }
    if (!Ustr_Compare(name, L"clearedbody")) { *out = 27; return 0; }
    if (!Ustr_Compare(name, L"harden")) { *out = 28; return 0; }
    if (!wcsncmp(name.c_str(), L"chapter", 7)) {
        wchar_t chapter = name.c_str()[7];
        if (chapter == L'1') *out = 29;
        else if (chapter == L'2') *out = 30;
        else if (chapter == L'3') *out = 31;
        else if (chapter == L'4') *out = 32;
        else if (chapter == L'5') *out = 33;
        else if (chapter == L'6') *out = 34;
        else if (chapter == L'7') *out = 35;
        return 0;
    }
    if (!Ustr_Compare(name, L"sitaware")) { *out = 36; return 0; }
    if (!Ustr_Compare(name, L"attackminion")) { *out = 37; return 0; }
    if (!Ustr_Compare(name, L"pippingout")) { *out = 38; return 0; }
    if (!Ustr_Compare(name, L"unaware")) { *out = 39; return 0; }
    if (!Ustr_Compare(name, L"hasflag")) { *out = 40; return 0; }
    return gaia::Encounter::vf58(name, out);
}
}
