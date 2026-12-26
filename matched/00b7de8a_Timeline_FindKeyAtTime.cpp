// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the first named frame, from a given one on, that is not before a time in milliseconds (60 frames a second); -1 when there is none.
// NAME: XuiTimeline_FindKeyFromTime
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
