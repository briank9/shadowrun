// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether a sound is in the play list of a container.
// NAME: Wwise::Playlist_Contains_009c57b0
struct Pair {
    int key;
    int val;
};
struct Vec {
    int pad0, pad1;
    Pair* begin;
    Pair* end;
    bool Wwise_FUN_009c57b0(int key);
};

// FUNCTION: 009c57b0
bool Vec::Wwise_FUN_009c57b0(int key) {
    for (Pair* p = begin; p != end; ++p) {
        if (p->key == key)
            return true;
    }
    return false;
}
