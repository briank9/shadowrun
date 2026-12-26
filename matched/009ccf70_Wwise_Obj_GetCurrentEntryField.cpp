// STATUS: MATCH
// FUNCTION: 0x009ccf70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the playing instance of the present source of a voice, or 0.
// NAME: Wwise::Voice_GetPlayingInstance
struct Inner { int pad[3]; int val; };
struct Entry {
    Inner* ptr;
    int pad[5];
    int GetVal() { return ptr ? ptr->val : 0; }
};
struct Obj {
    int pad[3];
    Entry entries[2];
    char pad2[6];
    unsigned short idx;
    int f() { return entries[idx].GetVal(); }
};
int (Obj::*p_keep)() = &Obj::f;
