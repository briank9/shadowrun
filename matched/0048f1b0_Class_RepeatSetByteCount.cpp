// STATUS: MATCH
// Class_RepeatSetByteCount: thiscall with one stack arg (a record); calls Debug_SetByteFormatted(this, fmt, items[i]) for each count.
struct Rec {
    int pad0;
    int* items;     // +4
    int pad8;
    int count;      // +0xc
};

struct Owner {
    void RepeatSetByteCount(Rec* r);
};

void Debug_SetByteFormatted(Owner* self, const char* fmt, int value);   // cdecl, 3 args
extern const char g_setByteFmt[];

// FUNCTION: 0048f1b0
void Owner::RepeatSetByteCount(Rec* r) {
    int i = 0;
    if (r->count > 0) {
        do {
            Debug_SetByteFormatted(this, g_setByteFmt, r->items[i]);
            i = i + 1;
        } while (i < r->count);
    }
}
