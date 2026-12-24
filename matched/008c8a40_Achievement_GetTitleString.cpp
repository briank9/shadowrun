// STATUS: MATCH
// DOES: [Player] Returns the title of an achievement.
// NAME: sr::Achievements::GetTitle
struct WS {
    char* s;
    WS& operator=(const wchar_t* p);
};

// FUNCTION: 008c8a40
bool Achievement_GetTitleString(WS& s, int id)
{
    switch (id) {
    case 0: s = L"Chapter 1"; return true;
    case 1: s = L"Chapter 2"; return true;
    case 2: s = L"Chapter 3"; return true;
    case 3: s = L"Chapter 4"; return true;
    case 4: s = L"Chapter 5"; return true;
    case 5: s = L"Chapter 6"; return true;
    case 6: s = L"Sniper Blocks"; return true;
    case 15: s = L"BFF"; return true;
    case 7: s = L"Brother"; return true;
    case 9: s = L"Healer"; return true;
    case 10: s = L"Master Ninja"; return true;
    case 11: s = L"Flag Runner"; return true;
    case 12: s = L"Winning Streak"; return true;
    case 13: s = L"Unstoppable"; return true;
    case 14: s = L"Godlike"; return true;
    case 47: s = L"Small World"; return true;
    case 16: s = L"Elf Player"; return true;
    case 17: s = L"Dwarf Player"; return true;
    case 18: s = L"Troll Player"; return true;
    case 19: s = L"Human Player"; return true;
    case 20: s = L"Heavy Smoker"; return true;
    case 21: s = L"Summoner"; return true;
    case 22: s = L"Teleporter"; return true;
    case 23: s = L"Blowhard"; return true;
    case 24: s = L"Master Gardener"; return true;
    case 25: s = L"Resurrector"; return true;
    case 26: s = L"Triple Rez"; return true;
    case 27: s = L"Target Lock"; return true;
    case 28: s = L"Troll Hammer"; return true;
    case 29: s = L"Elf Bane"; return true;
    case 30: s = L"Dwarf Scourge"; return true;
    case 31: s = L"Street Samurai"; return true;
    case 32: s = L"Popgun"; return true;
    case 33: s = L"Lead Hose"; return true;
    case 34: s = L"Tatter Tatter"; return true;
    case 35: s = L"Sniper"; return true;
    case 36: s = L"Shotty"; return true;
    case 37: s = L"Special Delivery"; return true;
    case 38: s = L"Master Blaster"; return true;
    case 39: s = L"100 wins"; return true;
    case 40: s = L"Well Rounded"; return true;
    case 41: s = L"Well Traveled"; return true;
    case 42: s = L"Shadowrun Fever"; return true;
    case 43: s = L"3 for the price of 1"; return true;
    case 44: s = L"Zombie Scores"; return true;
    case 45: s = L"Assistant"; return true;
    case 46: s = L"That Was Close"; return true;
    case 8: s = L"Mine Is Superior"; return true;
    case 48: s = L"Master Thief"; return true;
    case 49: s = L"Your coming with me"; return true;
    }
    return false;
}
