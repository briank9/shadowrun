// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Network] Puts a tracked angle at a value at once, with the times that the object keeps.
// NAME: AngleTrack_ResetNow
struct Anim {
    char pad_0[0x40];
    double d40;
    char pad_48[0x28];
    double d70;
    void StartAnimSegment();
};
void __stdcall Anim_StartSegment(double a, double b, void* p);

// FUNCTION: 00bca9b0
void Anim::StartAnimSegment() {
    Anim_StartSegment(d40, d70, (char*)this + 0x30);
}
