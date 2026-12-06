// STATUS: 92.6% register: original takes the arg address in edx (eax holds p), ours uses ecx; 7 variants tried
// Wrap_AngleQuantizeDirection
void __stdcall Angle_QuantizeDirection(float* p);
// FUNCTION: 00608d20
void __stdcall Wrap_AngleQuantizeDirection(float* p) {
    float v = *p;
    Angle_QuantizeDirection(&v);
}
