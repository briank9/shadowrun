// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Key {
    int id;
    unsigned frame;
    char pad[8];
};
struct Timeline {
    char pad[0x24];
    Key* keys;
    int count;
};

// FUNCTION: 00b7de8a
int __stdcall Timeline_FindKeyAtTime(Timeline* timeline, int start, float time) {
    for (int i = start; i < timeline->count; ++i) {
        if (timeline->keys[i].frame * (1000.0f / 60.0f) >= time + 0.1f)
            return i;
    }
    return -1;
}
