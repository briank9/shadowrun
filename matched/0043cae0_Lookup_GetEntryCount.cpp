// STATUS: MATCH
// DOES: [Menus] Tells a menu list how many maps belong to the game type of the request; 0 when the data is not ready.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
struct Entry { int pad; int *begin, *end; };
struct Table { int pad[4]; int* keys; Entry* lookup(const int&); };
struct Preferences { char pad[0x20C]; Table table; char gap[0x60]; bool ready; };
extern Preferences* current;
struct Result { int pad, count; };
struct Query { int pad[2], index; int count(Result* __restrict, int* __restrict); };
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0043cae0
int Query::count(Result* __restrict result, int* __restrict handled) {
    int n;
    if (!current->ready) n = 0;
    else { Entry* entry = current->table.lookup(current->table.keys[index]); n = entry->begin == 0 ? 0 : entry->end - entry->begin; }
    J_(result)->count = n; // FILLER: see the header
    *handled = 1;
    return 0;
}
