// STATUS: 80.8% original reads v (fld) before the byte store at +4; ours stores the byte first and loads after
// FLAGS: /O2 /Gy
struct Rec19f0 { float v; unsigned char k; char pad_5[0xb]; };
// FUNCTION: 00be19f0
void __fastcall FUN_00be19f0(Rec19f0** self, unsigned char b) {
    Rec19f0* p = *self;
    ((unsigned char*)p)[4] = b;
    p = (Rec19f0*)((char*)p + 0x10);
    *(float*)((char*)p - 0x10) = (float)(((Rec19f0*)((char*)p - 0x10))->v + 1.1920928955078125e-07);
    *((unsigned char*)p - 0x10) = 3;
    *self = p;
}
