// STATUS: MATCH (local copy of the source pointer before the stores)
// DOES: [Text] Copies a pointer to shared data and the value after it to a given address, unless that is null, and counts one more user of the data (thread safe).
extern "C" __declspec(dllimport) void __stdcall FUN_0198b288(void* p);
struct Pair { char* s; unsigned x; };

// FUNCTION: 0052cd20
void CopyPair(Pair* d, Pair* s) {
    if (d) {
        char* v = s->s;
        d->s = v;
        if (v) FUN_0198b288(v - 4);
        d->x = s->x;
    }
}
