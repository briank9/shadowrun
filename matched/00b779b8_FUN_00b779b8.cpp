// STATUS: MATCH (gen_clusters: H01)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Prop_SetFieldAtOffsetTag3 (00b77946) with 24, the second argument and the third argument and returns its result; its address is used by Desc_TextureFileNameProps.
// NAME: Xui_Call_Prop_SetFieldAtOffsetTag3_00b779b8
// /O1 stdcall forwarder, first argument unused: return G(0x18, a, b) (stdcall G, /O1 pushes from memory).
int __stdcall G(int k, int a, int b);

// FUNCTION: 00b779b8
int __stdcall F_00b779b8(int self, int a, int b) { return G(0x18, a, b); }
