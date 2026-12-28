// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the listeners of the world and of both bodies about a contact.
// NAME: hkReportContactMgr_FireListeners_00aca840
struct Obj { char pad[0x1d4]; unsigned short count; };
void fireWorld(Obj*, void*);
void fireEntity(Obj*, void*);
// FUNCTION: 00aca840
void dispatch(Obj* w, Obj* a, Obj* b, void* c) { fireWorld(w, c); if (a->count) fireEntity(a, c); if (b->count) fireEntity(b, c); }
