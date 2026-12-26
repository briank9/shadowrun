// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Obj_SetRefAndSlot (00b7e197) with 5 arguments and returns its result.
// NAME: Xui_Call_Obj_SetRefAndSlot
struct Obj_b80086 {
    int F(int a1, int a2, int a3, int a4);
};
int __stdcall G_b80086(Obj_b80086* p, int a1, int a2, int a3, int a4);

// FUNCTION: 00b80086
int Obj_b80086::F(int a1, int a2, int a3, int a4) {
    return G_b80086(this, a1, a2, a3, a4);
}
