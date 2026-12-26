// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out the matrix of a round colour gradient; the same as for a gradient along a line.
// NAME: XuiFill_BuildRadialMatrix
void __stdcall Xui_BuildTransformMatrix(float a, float b);

// FUNCTION: 00b8fe09
void __stdcall Thunk_BuildTransformMatrix(float a, float b) {
    Xui_BuildTransformMatrix(a, b);
}
