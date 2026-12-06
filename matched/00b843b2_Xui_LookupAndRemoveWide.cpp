// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b843b2
int __stdcall Table_FindWideStrIndex(unsigned int id);

struct Lookup {
    unsigned int Vec_RemoveAtIndex(int index);
    unsigned int Xui_LookupAndRemoveWide(unsigned int id);
};

unsigned int Lookup::Xui_LookupAndRemoveWide(unsigned int id) {
    unsigned int r;
    int idx = Table_FindWideStrIndex(id);
    if (idx != -1) {
        r = Vec_RemoveAtIndex(idx);
    } else {
        r = 0;
    }
    return r;
}
