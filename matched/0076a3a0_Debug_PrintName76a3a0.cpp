// STATUS: MATCH
// FUNCTION: 0076a3a0
// FLAGS: /O2 /Gy
// DOES: [Input] Gives the name of a player command by its number, such as "dpad_up", "shoot", "jump" or "buy"; returns no for an unknown number.
// NAME: ControllerCommand_GetName
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t*);  // 0x467860
};

bool Debug_PrintName76a3a0(WString& out, unsigned id)
{
    switch (id) {
    case  0: out = L"nothing"; return true;
    case  1: out = L"dpad_up"; return true;
    case  2: out = L"dpad_down"; return true;
    case  3: out = L"dpad_left"; return true;
    case  4: out = L"dpad_right"; return true;
    case  5: out = L"startmacro"; return true;
    case  6: out = L"backmacro"; return true;
    case  7: out = L"movex"; return true;
    case  8: out = L"movey"; return true;
    case  9: out = L"lookx"; return true;
    case 10: out = L"looky"; return true;
    case 19: out = L"shoot"; return true;
    case 20: out = L"magic"; return true;
    case 21: out = L"jump"; return true;
    case 22: out = L"switchweapons"; return true;
    case 68: out = L"dropweapon"; return true;
    case 23: out = L"melee"; return true;
    case 24: out = L"action"; return true;
    case 25: out = L"cyclemagic"; return true;
    case 26: out = L"crouch"; return true;
    case 27: out = L"zoom"; return true;
    case 28: out = L"use"; return true;
    case 29: out = L"buy"; return true;
    case 30: out = L"flycam"; return true;
    case 31: out = L"thirdperson"; return true;
    case 32: out = L"invert_depricated"; return true;
    case 33: out = L"debugmenu"; return true;
    case 34: out = L"hologram"; return true;
    case 35: out = L"pickup"; return true;
    case 36: out = L"cyclegrenade"; return true;
    case 37: out = L"switchDeadPlayerView"; return true;
    case 38: out = L"moveUp"; return true;
    case 39: out = L"moveRight"; return true;
    case 40: out = L"moveDown"; return true;
    case 41: out = L"moveLeft"; return true;
    case 42: out = L"usermacro0"; return true;
    case 43: out = L"usermacro1"; return true;
    case 44: out = L"usermacro2"; return true;
    case 45: out = L"usermacro3"; return true;
    case 46: out = L"usermacro4"; return true;
    case 47: out = L"usermacro5"; return true;
    case 48: out = L"usermacro6"; return true;
    case 49: out = L"usermacro7"; return true;
    case 50: out = L"usermacro8"; return true;
    case 51: out = L"usermacro9"; return true;
    case 11: out = L"vtvforwardthrottle"; return true;
    case 12: out = L"vtvreversethrottle"; return true;
    case 13: out = L"vtvrudderleft"; return true;
    case 14: out = L"vtvrudderright"; return true;
    case 15: out = L"vtvstrafeleft"; return true;
    case 16: out = L"vtvstraferight"; return true;
    case 17: out = L"vtvjump"; return true;
    case 18: out = L"vtvdive"; return true;
    case 52: out = L"vtvboost1"; return true;
    case 53: out = L"vtvboost2"; return true;
    case 54: out = L"vtvboost3"; return true;
    case 55: out = L"vtvlookleft"; return true;
    case 56: out = L"vtvlookright"; return true;
    case 57: out = L"vtvlookup"; return true;
    case 58: out = L"vtvlookdown"; return true;
    case 59: out = L"vtvlookbehind"; return true;
    case 60: out = L"vtvchute"; return true;
    case 61: out = L"vtvhorn"; return true;
    case 62: out = L"cancelCinema"; return true;
    case 63: out = L"spawnActiveObject"; return true;
    case 64: out = L"toggle binding"; return true;
    case 65: out = L"activate binding slot1"; return true;
    case 66: out = L"activate binding slot2"; return true;
    case 67: out = L"activate binding slot3"; return true;
    case 69: out = L"pushToTalk"; return true;
    case 70: out = L"hotSlotCycleUp"; return true;
    case 71: out = L"hotSlotCycleDown"; return true;
    case 72: out = L"hotSlotCast"; return true;
    case 73: out = L"mouseMoveX"; return true;
    case 74: out = L"mouseMoveY"; return true;
    case 75: out = L"forceCrouch"; return true;
    case 76: out = L"walkModifier"; return true;
    case 77: out = L"keyboardPickup"; return true;
    case 78: out = L"keyboardDropWeapon"; return true;
    case 79: out = L"keyboard toggle binding"; return true;
    case 80: out = L"dismiss menus"; return true;
    case 81: out = L"select menu"; return true;
    case 82: out = L"cancel menu"; return true;
    case 83: out = L"gift menu"; return true;
    case 84: out = L"menu up"; return true;
    case 85: out = L"menu down"; return true;
    case 86: out = L"pause"; return true;
    case 87: out = L"Sit Aware Update"; return true;
    case 88: out = L"Sit Aware Come Here"; return true;
    case 89: out = L"Sit Aware Go There"; return true;
    case 90: out = L"show scoreboard"; return true;
    case 91: out = L"hide scoreboard"; return true;
    case 92: out = L"purchase ammo"; return true;
    default: return false;
    }
}
