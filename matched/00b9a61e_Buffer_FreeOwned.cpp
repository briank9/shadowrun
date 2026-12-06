// STATUS: MATCH
// FLAGS: /O1 /Gy
// Buffer_FreeOwned: __stdcall one arg (pointer to a slot); passes the slot's pointer to SafeFree_Object (stdcall).
void __stdcall SafeFree_Object(void*);

// FUNCTION: 00b9a61e
void __stdcall Buffer_FreeOwned(void** p) {
  SafeFree_Object(*p);
}
