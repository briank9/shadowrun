// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of a timeline: sets the start values.
// NAME: XuiTimeline_ctor
void __stdcall Init_Sub_b9a605(void*);
void __stdcall Init_Sub_b7dd93(void*);

struct Obj4 {
    char pad_0[4];
    char vec4[16];   // +0x4
    Obj4* Obj_InitVec4AndDefaults0xFF();
};

// FUNCTION: 00b800b3
Obj4* Obj4::Obj_InitVec4AndDefaults0xFF() {
    Init_Sub_b9a605(vec4);
    Init_Sub_b7dd93(this);
    return this;
}
