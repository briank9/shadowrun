// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets start, first, last frame and repeat of a timeline and of all its animated properties and lets it run.
// NAME: XuiTimeline_SetPlayRange
struct Key { char data[0x44]; };
struct Curve {
    int tag, mode, start, value, parameter, oldStart, oldValue;
    int count;
    Key *keys;
    char pad[0x38 - 0x24];
    int active, duration, index, time, state;
};
extern void __stdcall InitKey(Key *, int, int, int, int, int);

// FUNCTION: 00b7def3
void __stdcall InitCurve(Curve *curve, int start, int end, int value, int param, int reset) {
    curve->mode = 2;
    curve->start = start;
    curve->value = value;
    if (reset) {
        curve->oldStart = start;
        curve->oldValue = value;
    }
    curve->parameter = param;
    curve->active = 1;
    curve->duration = end - start;
    curve->index = -1;
    curve->time = 0;
    curve->state = 0;
    for (int i = 0; i < curve->count; ++i)
        InitKey(&curve->keys[i], start, end, value, param, reset);
}
