// STATUS: MATCH
// FUNCTION: 00719110
// FLAGS: /O2 /Gy
// DOES: [Data] Turns the name of a surface material from the level data ("concrete", "player_elf", "glass") into its material number; unknown names give 14 (nothing) and false.
extern "C" bool __cdecl WStrCmp(const wchar_t* a, const wchar_t* b); // 0x429800

bool Material_FromName(const wchar_t* name, unsigned& out)
{
    bool ok = true;
    int type;
    if (!WStrCmp(name, L"anything")) { type = 0; }
    else if (!WStrCmp(name, L"dirt")) { type = 18; }
    else if (!WStrCmp(name, L"ladder")) { type = 14; }
    else if (!WStrCmp(name, L"concrete") || !WStrCmp(name, L"cement")) { type = 1; }
    else if (!WStrCmp(name, L"player")) { type = 14; }
    else if (!WStrCmp(name, L"tree") || !WStrCmp(name, L"magic_tree")) { type = 2; }
    else if (!WStrCmp(name, L"vine") || !WStrCmp(name, L"magic_strangle")) { type = 3; }
    else if (!WStrCmp(name, L"minion") || !WStrCmp(name, L"player_elemental")) { type = 4; }
    else if (!WStrCmp(name, L"humanflesh") || !WStrCmp(name, L"player_human")) { type = 5; }
    else if (!WStrCmp(name, L"dwarfflesh") || !WStrCmp(name, L"player_dwarf")) { type = 6; }
    else if (!WStrCmp(name, L"elfflesh") || !WStrCmp(name, L"player_elf")) { type = 7; }
    else if (!WStrCmp(name, L"trollflesh") || !WStrCmp(name, L"player_troll")) { type = 8; }
    else if (!WStrCmp(name, L"hologram") || !WStrCmp(name, L"player_hologram")) { type = 10; }
    else if (!WStrCmp(name, L"weapon")) { type = 14; }
    else if (!WStrCmp(name, L"sky")) { type = 13; }
    else if (!WStrCmp(name, L"air") || !WStrCmp(name, L"nothing")) { type = 14; }
    else if (!WStrCmp(name, L"water")) { type = 15; }
    else if (!WStrCmp(name, L"asphalt")) { type = 17; }
    else if (!WStrCmp(name, L"dirt_brown")) { type = 18; }
    else if (!WStrCmp(name, L"dirt_grey")) { type = 19; }
    else if (!WStrCmp(name, L"sand")) { type = 20; }
    else if (!WStrCmp(name, L"grass")) { type = 21; }
    else if (!WStrCmp(name, L"water_shallow")) { type = 16; }
    else if (!WStrCmp(name, L"snow")) { type = 22; }
    else if (!WStrCmp(name, L"ice")) { type = 23; }
    else if (!WStrCmp(name, L"stone_white")) { type = 24; }
    else if (!WStrCmp(name, L"stone_grey")) { type = 25; }
    else if (!WStrCmp(name, L"stone_brown")) { type = 26; }
    else if (!WStrCmp(name, L"drywall")) { type = 27; }
    else if (!WStrCmp(name, L"wood_thin")) { type = 28; }
    else if (!WStrCmp(name, L"wood_thick")) { type = 29; }
    else if (!WStrCmp(name, L"wood_hollow")) { type = 30; }
    else if (!WStrCmp(name, L"metal_thin")) { type = 31; }
    else if (!WStrCmp(name, L"metal_thick")) { type = 32; }
    else if (!WStrCmp(name, L"metal_hollow")) { type = 33; }
    else if (!WStrCmp(name, L"plastic_thin")) { type = 34; }
    else if (!WStrCmp(name, L"plastic_thick")) { type = 35; }
    else if (!WStrCmp(name, L"plastic_hollow")) { type = 36; }
    else if (!WStrCmp(name, L"glass")) { type = 37; }
    else if (!WStrCmp(name, L"glass_safety")) { type = 38; }
    else if (!WStrCmp(name, L"electrical")) { type = 39; }
    else if (!WStrCmp(name, L"cloth")) { type = 40; }
    else if (!WStrCmp(name, L"player_troll2") || !WStrCmp(name, L"player_troll_hard")) { type = 9; }
    else if (!WStrCmp(name, L"player_zombie")) { type = 11; }
    else if (!WStrCmp(name, L"player_astral")) { type = 12; }
    else if (!WStrCmp(name, L"code_weapon") || !WStrCmp(name, L"weapon")) { type = 41; }
    else if (!WStrCmp(name, L"code_grenade")) { type = 66; }
    else if (!WStrCmp(name, L"code_flag")) { type = 42; }
    else if (!WStrCmp(name, L"ceramic_tile")) { type = 43; }
    else if (!WStrCmp(name, L"portal")) { type = 44; }
    else if (!WStrCmp(name, L"blocker")) { type = 45; }
    else if (!WStrCmp(name, L"tile")) { type = 46; }
    else if (!WStrCmp(name, L"sheet_rock")) { type = 47; }
    else if (!WStrCmp(name, L"brick_red")) { type = 48; }
    else if (!WStrCmp(name, L"metal_grate")) { type = 49; }
    else if (!WStrCmp(name, L"metal_steam_pipe")) { type = 50; }
    else if (!WStrCmp(name, L"card_board")) { type = 51; }
    else if (!WStrCmp(name, L"invulnerable")) { type = 52; }
    else if (!WStrCmp(name, L"dead_player_human")) { type = 53; }
    else if (!WStrCmp(name, L"dead_player_elf")) { type = 54; }
    else if (!WStrCmp(name, L"dead_player_troll")) { type = 55; }
    else if (!WStrCmp(name, L"dead_player_troll_hard")) { type = 56; }
    else if (!WStrCmp(name, L"dead_player_dwarf")) { type = 57; }
    else if (!WStrCmp(name, L"player_smoke")) { type = 58; }
    else if (!WStrCmp(name, L"portal_opaque")) { type = 59; }
    else if (!WStrCmp(name, L"bone")) { type = 60; }
    else if (!WStrCmp(name, L"blocked_player_human")) { type = 61; }
    else if (!WStrCmp(name, L"blocked_player_elf")) { type = 62; }
    else if (!WStrCmp(name, L"blocked_player_troll")) { type = 63; }
    else if (!WStrCmp(name, L"blocked_player_dwarf")) { type = 64; }
    else if (!WStrCmp(name, L"hull_sealer")) { type = 65; }
    else { type = 14; ok = false; }
    out = type;
    return ok;
}
