// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Sets a timeline to its start values: no object, no tracks, no named frames, standing still.
// NAME: XuiTimeline_InitDefaults
struct State {
    int id;
    int sub[6];
    int a, b, c, d, e, f, g;
    int enabled, flags, index, x, y;
    float value;
};
void __stdcall InitSub(int*);

// FUNCTION: 00b7dd93
void __stdcall Obj_InitDefaults0xFF(State* s)
{
    s->id = 0;
    InitSub(s->sub);
    s->value = 0.0f;
    s->index = -1;
    s->b = 0;
    s->a = 0;
    s->g = s->f = s->e = s->d = s->c = 0;
    s->y = s->x = s->flags = 0;
    s->enabled = 1;
}
