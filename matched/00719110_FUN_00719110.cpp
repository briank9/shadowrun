// STATUS: 19.1%
// FUNCTION: 00719110
// FLAGS: /O2 /Gy
extern "C" bool __cdecl WStrCmp(const wchar_t* a, const wchar_t* b); // 0x429800

bool Debug_ParseTypeName(const wchar_t* name, unsigned& out)
{
    bool ok = true;
    if (!WStrCmp(name, L"anything")) { out = 0; }
    else if (!WStrCmp(name, L"dirt")) { out = 18; }
    else if (!WStrCmp(name, L"ladder")) { out = 14; }
    else if (!WStrCmp(name, L"concrete")) { out = 1; }
    else if (!WStrCmp(name, L"cement")) { out = 1; }
    else if (!WStrCmp(name, L"player")) { out = 14; }
    else if (!WStrCmp(name, L"tree")) { out = 2; }
    else if (!WStrCmp(name, L"magic_tree")) { out = 2; }
    else if (!WStrCmp(name, L"vine")) { out = 3; }
    else if (!WStrCmp(name, L"magic_strangle")) { out = 3; }
    else if (!WStrCmp(name, L"minion")) { out = 4; }
    else if (!WStrCmp(name, L"player_elemental")) { out = 4; }
    else if (!WStrCmp(name, L"humanflesh")) { out = 5; }
    else if (!WStrCmp(name, L"player_human")) { out = 5; }
    else if (!WStrCmp(name, L"dwarfflesh")) { out = 6; }
    else if (!WStrCmp(name, L"player_dwarf")) { out = 6; }
    else if (!WStrCmp(name, L"elfflesh")) { out = 7; }
    else if (!WStrCmp(name, L"player_elf")) { out = 7; }
    else if (!WStrCmp(name, L"trollflesh")) { out = 8; }
    else if (!WStrCmp(name, L"player_troll")) { out = 8; }
    else if (!WStrCmp(name, L"hologram")) { out = 10; }
    else if (!WStrCmp(name, L"player_hologram")) { out = 10; }
    else if (!WStrCmp(name, L"weapon")) { out = 14; }
    else if (!WStrCmp(name, L"sky")) { out = 13; }
    else if (!WStrCmp(name, L"air")) { out = 14; }
    else if (!WStrCmp(name, L"nothing")) { out = 14; }
    else if (!WStrCmp(name, L"water")) { out = 15; }
    else if (!WStrCmp(name, L"asphalt")) { out = 17; }
    else if (!WStrCmp(name, L"dirt_brown")) { out = 18; }
    else if (!WStrCmp(name, L"dirt_grey")) { out = 19; }
    else if (!WStrCmp(name, L"sand")) { out = 20; }
    else if (!WStrCmp(name, L"grass")) { out = 21; }
    else if (!WStrCmp(name, L"water_shallow")) { out = 16; }
    else if (!WStrCmp(name, L"snow")) { out = 22; }
    else if (!WStrCmp(name, L"ice")) { out = 23; }
    else if (!WStrCmp(name, L"stone_white")) { out = 24; }
    else if (!WStrCmp(name, L"stone_grey")) { out = 25; }
    else if (!WStrCmp(name, L"stone_brown")) { out = 26; }
    else if (!WStrCmp(name, L"drywall")) { out = 27; }
    else if (!WStrCmp(name, L"wood_thin")) { out = 28; }
    else if (!WStrCmp(name, L"wood_thick")) { out = 29; }
    else if (!WStrCmp(name, L"wood_hollow")) { out = 30; }
    else if (!WStrCmp(name, L"metal_thin")) { out = 31; }
    else if (!WStrCmp(name, L"metal_thick")) { out = 32; }
    else if (!WStrCmp(name, L"metal_hollow")) { out = 33; }
    else if (!WStrCmp(name, L"plastic_thin")) { out = 34; }
    else if (!WStrCmp(name, L"plastic_thick")) { out = 35; }
    else if (!WStrCmp(name, L"plastic_hollow")) { out = 36; }
    else if (!WStrCmp(name, L"glass")) { out = 37; }
    else if (!WStrCmp(name, L"glass_safety")) { out = 38; }
    else if (!WStrCmp(name, L"electrical")) { out = 39; }
    else if (!WStrCmp(name, L"cloth")) { out = 40; }
    else if (!WStrCmp(name, L"player_troll2")) { out = 9; }
    else if (!WStrCmp(name, L"player_troll_hard")) { out = 9; }
    else if (!WStrCmp(name, L"player_zombie")) { out = 11; }
    else if (!WStrCmp(name, L"player_astral")) { out = 12; }
    else if (!WStrCmp(name, L"code_weapon")) { out = 41; }
    else if (!WStrCmp(name, L"weapon")) { out = 41; }
    else if (!WStrCmp(name, L"code_grenade")) { out = 66; }
    else if (!WStrCmp(name, L"code_flag")) { out = 42; }
    else if (!WStrCmp(name, L"ceramic_tile")) { out = 43; }
    else if (!WStrCmp(name, L"portal")) { out = 44; }
    else if (!WStrCmp(name, L"blocker")) { out = 45; }
    else if (!WStrCmp(name, L"tile")) { out = 46; }
    else if (!WStrCmp(name, L"sheet_rock")) { out = 47; }
    else if (!WStrCmp(name, L"brick_red")) { out = 48; }
    else if (!WStrCmp(name, L"metal_grate")) { out = 49; }
    else if (!WStrCmp(name, L"metal_steam_pipe")) { out = 50; }
    else if (!WStrCmp(name, L"card_board")) { out = 51; }
    else if (!WStrCmp(name, L"invulnerable")) { out = 52; }
    else if (!WStrCmp(name, L"dead_player_human")) { out = 53; }
    else if (!WStrCmp(name, L"dead_player_elf")) { out = 54; }
    else if (!WStrCmp(name, L"dead_player_troll")) { out = 55; }
    else if (!WStrCmp(name, L"dead_player_troll_hard")) { out = 56; }
    else if (!WStrCmp(name, L"dead_player_dwarf")) { out = 57; }
    else if (!WStrCmp(name, L"player_smoke")) { out = 58; }
    else if (!WStrCmp(name, L"portal_opaque")) { out = 59; }
    else if (!WStrCmp(name, L"bone")) { out = 60; }
    else if (!WStrCmp(name, L"blocked_player_human")) { out = 61; }
    else if (!WStrCmp(name, L"blocked_player_elf")) { out = 62; }
    else if (!WStrCmp(name, L"blocked_player_troll")) { out = 63; }
    else if (!WStrCmp(name, L"blocked_player_dwarf")) { out = 64; }
    else if (!WStrCmp(name, L"hull_sealer")) { out = 65; }
    else { ok = false; out = 14; }
    return ok;
}
