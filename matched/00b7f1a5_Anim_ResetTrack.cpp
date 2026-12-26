// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the animated properties and named frames of a timeline, or gives the shared ones back, and sets it to its start values.
// NAME: XuiTimeline_Free
struct Track;
void __stdcall Stop(Track*);
void __stdcall Release(void*);
void __stdcall ResetValue(void*);

struct Player {
    void SetState(int state);
};

struct Track {
    unsigned id;
    char value[0x20];
    Player* player;
    int position;
    int mode;
    void* data;
    char pad[0xc];
    int index;
};

// FUNCTION: 00b7f1a5
void __stdcall Anim_ResetTrack(Track* track) {
    Stop(track);
    if (!track->mode) {
        if (track->player)
            track->player->SetState(3);
    } else {
        Release(track->data);
        track->data = 0;
    }
    track->player = 0;
    track->position = 0;
    track->data = 0;
    ResetValue(track->value);
    track->index = -1;
}
