// STATUS: MATCH (gen_clusters: H01)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "SelectBackground" of a multi-line text presenter (colour 1).
// NAME: XuiMultilineTextPresenter_SetSelectBackground
// /O1 stdcall forwarder, first argument unused: return G(1, a, b) (stdcall G, /O1 pushes from memory).
int __stdcall G(int k, int a, int b);

// FUNCTION: 00b9c586
int __stdcall F_00b9c586(int self, int a, int b) { return G(1, a, b); }
