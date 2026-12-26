// STATUS: MATCH
// DOES: [Math] Turns a bone pose into a transform by way of 16 numbers.
// NAME: hkQsTransform_copyToTransformWithScale_00b3ec00
// FUNCTION: 00b3ec00
struct Mat4 { void __thiscall Apply(void* p); };
extern "C" void __stdcall Init_Local(void* p);
void __stdcall Thunk_InitAndApplyTransform(Mat4* m)
{
    int buf[16];
    Init_Local(buf);
    m->Apply(buf);
}
