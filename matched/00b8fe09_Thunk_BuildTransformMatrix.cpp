// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Xui_BuildTransformMatrix(float a, float b);

// FUNCTION: 00b8fe09
void __stdcall Thunk_BuildTransformMatrix(float a, float b) {
    Xui_BuildTransformMatrix(a, b);
}
