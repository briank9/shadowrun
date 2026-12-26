// STATUS: MATCH (unlisted_3961: two-field init from a node, returns this)
// DOES: [UI] Stores the argument at +0x00 of the object, stores the value at +0x08 of the argument at +0x04 and returns the object.
// NAME: Xui_Obj_Init_00b99cd5
struct N { char pad_0[8]; int* v; };
struct R { N* p; int* q; R* Init(N* n); };

// FUNCTION: 00b99cd5
R* R::Init(N* n) { p = n; q = n->v; return this; }
