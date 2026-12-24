// STATUS: MATCH
// DOES: [Debug] Switches off the binary log or the event log for a log channel.
// NAME: LogChannel_Disable
struct State {
    char pad[9];
    bool a, b, c;
    char padC[0x70 - 12];
    int active;
};
extern State* lookup(int);
extern void* g_source;
extern void notify(void*, int, int, int, int);

// FUNCTION: 004730c0
void Obj_SetFlagPairNotify(int* id, unsigned char flags)
{
    if (flags & 2) {
        int value = *id;
        State* obj = lookup(value);
        obj->a = false;
        obj->active = !obj->b && !obj->c;
    }
    if (flags & 1) {
        int value = *id;
        State* obj = lookup(value);
        obj->b = false;
        obj->active = !obj->a && !obj->c;
    }
    notify(g_source, 0, 0, 0, 3);
}
