// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Copies the settings of the solver that puts the feet on the ground.
// NAME: FootIkData_Copy
struct CopyStruct_bd38c0 {
    int f00;
    unsigned short f04;
    unsigned short f06;
    unsigned short f08;
    unsigned short pad0a;
    int pad0c;
    float f00_, f01_, f02_, f03_, f04_;
    float f05_, f06_, f07_, f08_, f09_;
    float f10_, f11_, f12_, f13_, f14_;
    float f15_, f16_, f17_, f18_, f19_;
    float f20_, f21_, f22_, f23_, f24_;
    CopyStruct_bd38c0& copyFrom(const CopyStruct_bd38c0* o);
};

// FUNCTION: 00bd38c0
CopyStruct_bd38c0& CopyStruct_bd38c0::copyFrom(const CopyStruct_bd38c0* o) {
    f00 = o->f00;
    f04 = o->f04;
    f06 = o->f06;
    f08 = o->f08;
    f00_ = o->f00_;
    f01_ = o->f01_;
    f02_ = o->f02_;
    f03_ = o->f03_;
    f04_ = o->f04_;
    f05_ = o->f05_;
    f06_ = o->f06_;
    f07_ = o->f07_;
    f08_ = o->f08_;
    f09_ = o->f09_;
    f10_ = o->f10_;
    f11_ = o->f11_;
    f12_ = o->f12_;
    f13_ = o->f13_;
    f14_ = o->f14_;
    f15_ = o->f15_;
    f16_ = o->f16_;
    f17_ = o->f17_;
    f18_ = o->f18_;
    f19_ = o->f19_;
    f20_ = o->f20_;
    f21_ = o->f21_;
    f22_ = o->f22_;
    f23_ = o->f23_;
    f24_ = o->f24_;
    return *this;
}
