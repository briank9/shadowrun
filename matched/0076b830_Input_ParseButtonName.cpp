// STATUS: MATCH
// DOES: [Input] Turns the name of an action from the settings, such as jump, shoot or buy, into its number.
// NAME: Input_ParseActionName
struct Ustr { const wchar_t* data; };
bool Ustr_Compare(const Ustr&, const wchar_t*); // true for unequal strings

// FUNCTION: 0076b830
bool Input_ParseButtonName(const Ustr& name, int& button) {
    button = 0;
    bool recognized = true;
    if (!Ustr_Compare(name, L"nothing")) button = 0;
    else if (!Ustr_Compare(name, L"dpad_up")) button = 1;
    else if (!Ustr_Compare(name, L"dpad_down")) button = 2;
    else if (!Ustr_Compare(name, L"dpad_left")) button = 3;
    else if (!Ustr_Compare(name, L"dpad_right")) button = 4;
    else if (!Ustr_Compare(name, L"startmacro")) button = 5;
    else if (!Ustr_Compare(name, L"backmacro")) button = 6;
    else if (!Ustr_Compare(name, L"movement")) button = 7;
    else if (!Ustr_Compare(name, L"movex")) button = 7;
    else if (!Ustr_Compare(name, L"movey")) button = 8;
    else if (!Ustr_Compare(name, L"look")) button = 9;
    else if (!Ustr_Compare(name, L"lookx")) button = 9;
    else if (!Ustr_Compare(name, L"looky")) button = 10;
    else if (!Ustr_Compare(name, L"shoot")) button = 19;
    else if (!Ustr_Compare(name, L"magic")) button = 20;
    else if (!Ustr_Compare(name, L"jump")) button = 21;
    else if (!Ustr_Compare(name, L"switchweapons")) button = 22;
    else if (!Ustr_Compare(name, L"dropweapon")) button = 68;
    else if (!Ustr_Compare(name, L"melee")) button = 23;
    else if (!Ustr_Compare(name, L"action")) button = 24;
    else if (!Ustr_Compare(name, L"cyclemagic")) button = 25;
    else if (!Ustr_Compare(name, L"crouch")) button = 26;
    else if (!Ustr_Compare(name, L"zoom")) button = 27;
    else if (!Ustr_Compare(name, L"use")) button = 28;
    else if (!Ustr_Compare(name, L"buy")) button = 29;
    else if (!Ustr_Compare(name, L"flycam")) button = 30;
    else if (!Ustr_Compare(name, L"thirdperson")) button = 31;
    else if (!Ustr_Compare(name, L"invert") ||
             !Ustr_Compare(name, L"invert_depricated")) button = 32;
    else if (!Ustr_Compare(name, L"debugmenu")) button = 33;
    else if (!Ustr_Compare(name, L"hologram")) button = 34;
    else if (!Ustr_Compare(name, L"pickup")) button = 35;
    else if (!Ustr_Compare(name, L"cyclegrenade")) button = 36;
    else if (!Ustr_Compare(name, L"switchDeadPlayerView")) button = 37;
    else if (!Ustr_Compare(name, L"moveUp")) button = 38;
    else if (!Ustr_Compare(name, L"moveRight")) button = 39;
    else if (!Ustr_Compare(name, L"moveDown")) button = 40;
    else if (!Ustr_Compare(name, L"moveLeft")) button = 41;
    else if (!Ustr_Compare(name, L"usermacro0")) button = 42;
    else if (!Ustr_Compare(name, L"usermacro1")) button = 43;
    else if (!Ustr_Compare(name, L"usermacro2")) button = 44;
    else if (!Ustr_Compare(name, L"usermacro3")) button = 45;
    else if (!Ustr_Compare(name, L"usermacro4")) button = 46;
    else if (!Ustr_Compare(name, L"usermacro5")) button = 47;
    else if (!Ustr_Compare(name, L"usermacro6")) button = 48;
    else if (!Ustr_Compare(name, L"usermacro7")) button = 49;
    else if (!Ustr_Compare(name, L"usermacro8")) button = 50;
    else if (!Ustr_Compare(name, L"usermacro9")) button = 51;
    else if (!Ustr_Compare(name, L"vtvforwardthrottle")) button = 11;
    else if (!Ustr_Compare(name, L"vtvreversethrottle")) button = 12;
    else if (!Ustr_Compare(name, L"vtvrudderleft")) button = 13;
    else if (!Ustr_Compare(name, L"vtvrudderright")) button = 14;
    else if (!Ustr_Compare(name, L"vtvstrafeleft")) button = 15;
    else if (!Ustr_Compare(name, L"vtvstraferight")) button = 16;
    else if (!Ustr_Compare(name, L"vtvjump")) button = 17;
    else if (!Ustr_Compare(name, L"vtvdive")) button = 18;
    else if (!Ustr_Compare(name, L"vtvboost1")) button = 52;
    else if (!Ustr_Compare(name, L"vtvboost2")) button = 53;
    else if (!Ustr_Compare(name, L"vtvboost3")) button = 54;
    else if (!Ustr_Compare(name, L"vtvlookleft")) button = 55;
    else if (!Ustr_Compare(name, L"vtvlookright")) button = 56;
    else if (!Ustr_Compare(name, L"vtvlookup")) button = 57;
    else if (!Ustr_Compare(name, L"vtvlookdown")) button = 58;
    else if (!Ustr_Compare(name, L"vtvlookbehind")) button = 59;
    else if (!Ustr_Compare(name, L"vtvchute")) button = 60;
    else if (!Ustr_Compare(name, L"vtvhorn")) button = 61;
    else if (!Ustr_Compare(name, L"cancelCinema")) button = 62;
    else if (!Ustr_Compare(name, L"spawnActiveObject")) button = 63;
    else if (!Ustr_Compare(name, L"toggle binding")) button = 64;
    else if (!Ustr_Compare(name, L"activate binding slot1") ||
             !Ustr_Compare(name, L"activate left trigger")) button = 65;
    else if (!Ustr_Compare(name, L"activate binding slot2") ||
             !Ustr_Compare(name, L"activate left button")) button = 66;
    else if (!Ustr_Compare(name, L"activate binding slot3") ||
             !Ustr_Compare(name, L"activate right button")) button = 67;
    else if (!Ustr_Compare(name, L"pushToTalk")) button = 69;
    else if (!Ustr_Compare(name, L"hotSlotCycleUp")) button = 70;
    else if (!Ustr_Compare(name, L"hotSlotCycleDown")) button = 71;
    else if (!Ustr_Compare(name, L"hotSlotCast")) button = 72;
    else if (!Ustr_Compare(name, L"mouseMoveX")) button = 73;
    else if (!Ustr_Compare(name, L"mouseMoveY")) button = 74;
    else if (!Ustr_Compare(name, L"forceCrouch")) button = 75;
    else if (!Ustr_Compare(name, L"walkModifier")) button = 76;
    else if (!Ustr_Compare(name, L"keyboardPickup")) button = 77;
    else if (!Ustr_Compare(name, L"keyboardDropWeapon")) button = 78;
    else if (!Ustr_Compare(name, L"keyboard toggle binding")) button = 79;
    else if (!Ustr_Compare(name, L"dismiss menus")) button = 80;
    else if (!Ustr_Compare(name, L"select menu")) button = 81;
    else if (!Ustr_Compare(name, L"cancel menu")) button = 82;
    else if (!Ustr_Compare(name, L"gift menu")) button = 83;
    else if (!Ustr_Compare(name, L"menu up")) button = 84;
    else if (!Ustr_Compare(name, L"menu down")) button = 85;
    else if (!Ustr_Compare(name, L"pause")) button = 86;
    else if (!Ustr_Compare(name, L"Sit Aware Update")) button = 87;
    else if (!Ustr_Compare(name, L"Sit Aware Come Here")) button = 88;
    else if (!Ustr_Compare(name, L"Sit Aware Go There")) button = 89;
    else if (!Ustr_Compare(name, L"show scoreboard")) button = 90;
    else if (!Ustr_Compare(name, L"hide scoreboard")) button = 91;
    else if (!Ustr_Compare(name, L"purchase ammo")) button = 92;
    else recognized = false;
    return recognized;
}
