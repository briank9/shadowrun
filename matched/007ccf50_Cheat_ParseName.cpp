// STATUS: MATCH
// FUNCTION: 007ccf50
// FLAGS: /O2 /Gy
// DOES: [Debug] Turns the name of a cheat, such as "unlimitedammo" or "medusa", into its number (0 to 18); 19 for an unknown name.
// NAME: Cheat_ParseName
struct WS;
bool operator!=(const WS& a, const wchar_t* b);
int Cheat_ParseName(const WS& s)
{
    int ret = 19;
    if (!(s != L"unlimitedammo")) ret = 0;
    else if (!(s != L"unlimitedweapons")) ret = 1;
    else if (!(s != L"unlimitedcash")) ret = 2;
    else if (!(s != L"unlimitedessence")) ret = 3;
    else if (!(s != L"invulnerable")) ret = 4;
    else if (!(s != L"ignoreplayer")) ret = 6;
    else if (!(s != L"noessencetimer")) ret = 7;
    else if (!(s != L"globalinvulnerable")) ret = 5;
    else if (!(s != L"nofallstun")) ret = 8;
    else if (!(s != L"medusa")) ret = 9;
    else if (!(s != L"unlimitedres")) ret = 10;
    else if (!(s != L"megadamage")) ret = 11;
    else if (!(s != L"blockaicreation")) ret = 12;
    else if (!(s != L"noroundend")) ret = 13;
    else if (!(s != L"aiignoreaccuracy")) ret = 14;
    else if (!(s != L"aidogpileonplayer")) ret = 15;
    else if (!(s != L"unlimitedbuytime")) ret = 16;
    else if (!(s != L"achievementsvalidgame")) ret = 17;
    else if (!(s != L"achievementsachieved")) ret = 18;
    return ret;
}
