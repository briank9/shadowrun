// STATUS: MATCH
// DOES: [Data] Returns the name of a surface material by its number, for example cement, sand or player_troll.
// NAME: Material_GetNameById
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t*);  // 0x467860
};

// FUNCTION: 00716a50
bool Debug_PrintTypeNameById(WString& out, unsigned id)
{
    switch (id) {
    case  0: out = L"anything"; return true;
    case  1: out = L"cement"; return true;
    case  2: out = L"magic_tree"; return true;
    case  3: out = L"magic_strangle"; return true;
    case  4: out = L"player_elemental"; return true;
    case  5: out = L"player_human"; return true;
    case  6: out = L"player_dwarf"; return true;
    case  7: out = L"player_elf"; return true;
    case  8: out = L"player_troll"; return true;
    case 10: out = L"player_hologram"; return true;
    case 13: out = L"sky"; return true;
    case 14: out = L"nothing"; return true;
    case 15: out = L"water"; return true;
    case 17: out = L"asphalt"; return true;
    case 18: out = L"dirt_brown"; return true;
    case 19: out = L"dirt_grey"; return true;
    case 20: out = L"sand"; return true;
    case 21: out = L"grass"; return true;
    case 16: out = L"water_shallow"; return true;
    case 22: out = L"snow"; return true;
    case 23: out = L"ice"; return true;
    case 24: out = L"stone_white"; return true;
    case 25: out = L"stone_grey"; return true;
    case 26: out = L"stone_brown"; return true;
    case 27: out = L"drywall"; return true;
    case 28: out = L"wood_thin"; return true;
    case 29: out = L"wood_thick"; return true;
    case 30: out = L"wood_hollow"; return true;
    case 31: out = L"metal_thin"; return true;
    case 32: out = L"metal_thick"; return true;
    case 33: out = L"metal_hollow"; return true;
    case 34: out = L"plastic_thin"; return true;
    case 35: out = L"plastic_thick"; return true;
    case 36: out = L"plastic_hollow"; return true;
    case 37: out = L"glass"; return true;
    case 38: out = L"glass_safety"; return true;
    case 39: out = L"electrical"; return true;
    case 40: out = L"cloth"; return true;
    case  9: out = L"player_troll_hard"; return true;
    case 11: out = L"player_zombie"; return true;
    case 12: out = L"player_astral"; return true;
    case 41: out = L"code_weapon"; return true;
    case 66: out = L"code_grenade"; return true;
    case 42: out = L"code_flag"; return true;
    case 43: out = L"ceramic_tile"; return true;
    case 44: out = L"portal"; return true;
    case 45: out = L"blocker"; return true;
    case 46: out = L"tile"; return true;
    case 47: out = L"sheet_rock"; return true;
    case 48: out = L"brick_red"; return true;
    case 49: out = L"metal_grate"; return true;
    case 50: out = L"metal_steam_pipe"; return true;
    case 51: out = L"card_board"; return true;
    case 53: out = L"dead_player_human"; return true;
    case 54: out = L"dead_player_elf"; return true;
    case 55: out = L"dead_player_troll"; return true;
    case 56: out = L"dead_player_troll_hard"; return true;
    case 57: out = L"dead_player_dwarf"; return true;
    case 58: out = L"player_smoke"; return true;
    case 52: out = L"invulnerable"; return true;
    case 59: out = L"portal_opaque"; return true;
    case 60: out = L"bone"; return true;
    case 61: out = L"blocked_player_human"; return true;
    case 62: out = L"blocked_player_elf"; return true;
    case 63: out = L"blocked_player_troll"; return true;
    case 64: out = L"blocked_player_dwarf"; return true;
    case 65: out = L"hull_sealer"; return true;
    default: return false;
    }
}
