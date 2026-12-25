// STATUS: MATCH
// NAME: gaia::MoverAI::SetCharacterByName
// DOES: [AI] Gives the AI the character with the given name; does nothing for a blank name. Virtual function 135 of gaia::MoverAI and 2 more classes.

char __fastcall Str_IsBlankWide(const wchar_t* s);

struct MapHolder {
    unsigned Map_LockedFindHandle(unsigned p, int one);
};
extern MapHolder* g_map;

struct MoverAI {
    void** vt;
    void vf87(unsigned param);
};

// FUNCTION: 005bebb0
void MoverAI::vf87(unsigned param) {
    char b = Str_IsBlankWide((const wchar_t*)param);
    if (b == 0) {
        unsigned h = g_map->Map_LockedFindHandle(param, 1);
        ((void (__thiscall*)(MoverAI*, unsigned))vt[136])(this, h);
    }
}
