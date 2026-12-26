// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a text key with its value from a list; 0 when it is missing.
// NAME: XuiStringMap_RemoveKey_00b843b2
// FUNCTION: 00b843b2
int __stdcall Table_FindWideStrIndex(unsigned int id);

struct Lookup {
    unsigned int Vec_RemoveAtIndex(int index);
    unsigned int Xui_LookupAndRemoveWide(unsigned int id);
};

unsigned int Lookup::Xui_LookupAndRemoveWide(unsigned int id) {
    int idx = Table_FindWideStrIndex(id);
    unsigned int r;
    if (idx == -1) {
        r = 0;
    } else {
        r = Vec_RemoveAtIndex(idx);
    }
    return r;
}
