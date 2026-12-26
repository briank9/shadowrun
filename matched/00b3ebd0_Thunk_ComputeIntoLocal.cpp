// STATUS: MATCH
// DOES: [Math] Sets a bone pose from a transform by way of 16 numbers, scale included.
// NAME: hkQsTransform_setFromTransformWithScale_00b3ebd0
struct Mat44 { int m[16]; };
struct Helper { void CopyFromThis(Mat44* out); };
struct Owner {
    void Build(Helper** p, Mat44* m);
    void Thunk(Helper* h);
};

// FUNCTION: 00b3ebd0
void Owner::Thunk(Helper* h)
{
    Mat44 local;
    h->CopyFromThis(&local);
    Build(&h, &local);
}
