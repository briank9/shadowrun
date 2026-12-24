// STATUS: MATCH
// DOES: [AI] Switches a mark of a threat on or off and notes when that happened.
// NAME: gaia::Threat::SetTimedFlag
struct Object { char pad[0x30]; double time; };
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned key = *handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Self {
    char pad[0x14];
    unsigned handle;
    char pad18[0x495 - 0x18];
    bool active;
    char pad496[2];
    double elapsed;
    double start;
    void Flag_SetWithSnapshot(bool enabled);
};

// FUNCTION: 005cefd0
void Self::Flag_SetWithSnapshot(bool enabled)
{
    if (!enabled)
        elapsed = 0.0;
    Object* obj = Resolve(&handle);
    if (obj && enabled && !active)
        start = obj->time;
    active = enabled;
}
