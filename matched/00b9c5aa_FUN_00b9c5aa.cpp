// STATUS: MATCH (gen_clusters: H01)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "IMEConvertedBackground" of a multi-line text presenter (colour 5).
// NAME: XuiMultilineTextPresenter_SetIMEConvertedBackground
// /O1 stdcall forwarder, first argument unused: return G(5, a, b) (stdcall G, /O1 pushes from memory).
int __stdcall G(int k, int a, int b);

// FUNCTION: 00b9c5aa
int __stdcall F_00b9c5aa(int self, int a, int b) { return G(5, a, b); }
