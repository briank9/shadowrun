// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Debug] Creates an empty list of error texts.
// NAME: ErrorList::ErrorList
struct V2 { void* b; void* e; V2() : b(0), e(0) {} ~V2(); };
struct O { virtual void w(); V2 v; void* l; O(); void R(); };
// FUNCTION: 00485b10
O::O() : l(0) { R(); }
