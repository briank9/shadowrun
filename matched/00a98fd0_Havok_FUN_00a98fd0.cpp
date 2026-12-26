// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Changes data of Havok 4.0.0-r1 to version 4.0.2-r1: enters the new classes once, changes class names and works through its table of changed classes.
// NAME: hkVersion_400r1_to_402r1_update
extern void* g_obj;
extern const char g_data_00fdbff8[], g_data_00fe64cc[];   // tables of addresses, not texts
void InitName(const char* name);
void Helper1(void* a, void* b, void* c);
void Helper2(void* a, void* b, const char* name);

struct Guard {
    bool done;
    Guard() {}
};

// FUNCTION: 00a98fd0
void Register(void* a, void* b) {
    static Guard s_once;
    if (!s_once.done) {
        InitName(g_data_00fdbff8);
        s_once.done = true;
    }
    Helper1(a, &g_obj, b);
    Helper2(a, b, g_data_00fe64cc);
}
