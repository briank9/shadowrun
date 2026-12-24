// STATUS: MATCH
// DOES: [Effects] Adds a piece of a beam or tracer to those the map draws.
// NAME: sr::srSectorMap::AddSegment
struct Object {
    void Report(int, int, int, int, int, int, int, float);
};

struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    unsigned key = *handle;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Self {
    char pad[0x20c];
    unsigned handle;
    void Connect_ReportParamErrorIfValid(int, int, int, int, int, int, int, float);
};

// FUNCTION: 007bedc0
void Self::Connect_ReportParamErrorIfValid(int a, int b, int c, int d, int e, int f, int g, float x)
{
    Object* object = Resolve(&handle);
    if (object)
        object->Report(a, b, c, d, e, f, g, x);
}
