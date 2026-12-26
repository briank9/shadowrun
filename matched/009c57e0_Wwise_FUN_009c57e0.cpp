// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the place of a sound in the play list of a container; returns whether it is there.
// NAME: Wwise::Playlist_FindIndex_009c57e0
struct Entry {
    int id;
    int val;
};
struct Obj {
    char pad[8];
    Entry* begin;
    Entry* end;
    bool FindIndex(int id, unsigned short* out);
};
// FUNCTION: 009c57e0
bool Obj::FindIndex(int id, unsigned short* out) {
    unsigned short i = 0;
    for (Entry* p = begin; p != end; ++p, ++i) {
        if (p->id == id) {
            *out = i;
            return true;
        }
    }
    return false;
}
