// STATUS: MATCH
// DOES: [Physics] Empties the result of a ray cast.
// NAME: HavokRayResult_Reset
// the original returns this (mov eax,ecx at entry); the float constant is 1.0f (checked in .rdata)
struct HavokInit {
    int p0[4];
    float f10;
    int i14;
    int p1[2];
    int i20;
    int p2[7];
    int i40;
    int p3[3];
    int i50;
    HavokInit& Reset();
};

// FUNCTION: 0060b620
HavokInit& HavokInit::Reset()
{
    f10 = 1.0f;
    i14 = -1;
    i40 = 0;
    i20 = -1;
    i50 = 0;
    return *this;
}
