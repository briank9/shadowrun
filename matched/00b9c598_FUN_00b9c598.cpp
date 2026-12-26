// STATUS: MATCH (gen_clusters: H01)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "IMEBackground" of a multi-line text presenter (colour 3).
// NAME: XuiMultilineTextPresenter_SetIMEBackground
// /O1 stdcall forwarder, first argument unused: return G(3, a, b) (stdcall G, /O1 pushes from memory).
int __stdcall G(int k, int a, int b);

// FUNCTION: 00b9c598
int __stdcall F_00b9c598(int self, int a, int b) { return G(3, a, b); }
