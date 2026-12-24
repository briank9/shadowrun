// STATUS: MATCH
// DOES: [Tech] Returns the name of a magic or tech for its number.
// NAME: Equipment_GetNameByNumber
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t* s);
};

// FUNCTION: 00881330
bool Skill_NameLookupMagicTech(WString& out, int id)
{
    switch (id) {
    case -1: out = L"noEquipment"; return true;
    case 0: out = L"minionMagic"; return true;
    case 1: out = L"teleportMagic"; return true;
    case 3: out = L"strangleMagic"; return true;
    case 2: out = L"treeOfLifeMagic"; return true;
    case 4: out = L"ghostMagic"; return true;
    case 5: out = L"gustMagic"; return true;
    case 6: out = L"resurrectionMagic"; return true;
    case 7: out = L"mageBlastMagic"; return true;
    case 8: out = L"transformMagic"; return true;
    case 10: out = L"geckoTech"; return true;
    case 11: out = L"gliderTech"; return true;
    case 12: out = L"zoomTech"; return true;
    case 13: out = L"hologramTech"; return true;
    case 14: out = L"visionTech"; return true;
    case 15: out = L"hearingTech"; return true;
    case 16: out = L"smartlinkTech"; return true;
    case 17: out = L"grappleTech"; return true;
    case 18: out = L"antiMagicTech"; return true;
    case 19: out = L"reflexesTech"; return true;
    }
    return false;
}
