// STATUS: MATCH
// DOES: [Core] Counts the users of a part of the engine and sets it up for the first one.
extern int g_refs;
void Init_OnceFirstRefEvent(float, float, int);
void InitA();
void InitB();
void InitC();
void InitD();

// FUNCTION: 004b8410
int Subsystem_AddRef() {
    if (g_refs++ == 0) {
        Init_OnceFirstRefEvent(0.0f, 0.25f, 0);
        InitA();
        InitB();
        InitC();
        InitD();
    }
    return g_refs;
}
