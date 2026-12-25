// STATUS: MATCH
// DOES: [Data] Finds an entry of a settings page by its name and opens the settings file it refers to.
// stdcall(o, flag): Lookup(o); if found, return its Use(flag) result, else false.
// FUNCTION: 00476950
void* __stdcall Find476950(void* a);
struct M476950 { bool Use(int b); };
bool __stdcall F_476950(void* a, int b) { M476950* m = (M476950*)Find476950(a); if (m) return m->Use(b); return false; }
