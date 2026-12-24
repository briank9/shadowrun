// STATUS: MATCH
// DOES: [Tech] Finds the number of a magic or tech by its name.
// NAME: Equipment_ParseName
struct WS;
bool operator!=(const WS& a, const wchar_t* b);   // 0x429800

// FUNCTION: 008817c0
bool Magic_ParseSpellType(const WS& s, int* out)
{
    if (!(s != L"noEquipment")) { *out = -1; return true; }
    if (!(s != L"minionMagic")) { *out = 0; return true; }
    if (!(s != L"teleportMagic")) { *out = 1; return true; }
    if (!(s != L"strangleMagic")) { *out = 3; return true; }
    if (!(s != L"treeOfLifeMagic")) { *out = 2; return true; }
    if (!(s != L"ghostMagic")) { *out = 4; return true; }
    if (!(s != L"gustMagic")) { *out = 5; return true; }
    if (!(s != L"resurrectionMagic")) { *out = 6; return true; }
    if (!(s != L"mageBlastMagic")) { *out = 7; return true; }
    if (!(s != L"transformMagic")) { *out = 8; return true; }
    if (!(s != L"geckoTech")) { *out = 10; return true; }
    if (!(s != L"gliderTech")) { *out = 11; return true; }
    if (!(s != L"zoomTech")) { *out = 12; return true; }
    if (!(s != L"hologramTech")) { *out = 13; return true; }
    if (!(s != L"visionTech")) { *out = 14; return true; }
    if (!(s != L"hearingTech")) { *out = 15; return true; }
    if (!(s != L"smartlinkTech")) { *out = 16; return true; }
    if (!(s != L"grappleTech")) { *out = 17; return true; }
    if (!(s != L"antiMagicTech")) { *out = 18; return true; }
    if (!(s != L"reflexesTech")) { *out = 19; return true; }
    if (!(s != L"ressurectionMagic")) { *out = 6; return true; }
    return false;
}
