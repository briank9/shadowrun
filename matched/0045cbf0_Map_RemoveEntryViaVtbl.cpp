// STATUS: MATCH
// DOES: [Menus] Takes a menu class out of the list of registered classes by its name.
struct Obj { void** vt; void Remove(); };
void __stdcall Map_RemoveEntryLocked(int);
typedef int (__stdcall *Slot8)(Obj*);
// FUNCTION: 0045cbf0
void Obj::Remove() { int r = ((Slot8)vt[2])(this); Map_RemoveEntryLocked(r); }
