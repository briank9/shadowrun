// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Obj_CallSlot4IfSet (009a9970) on the value at +0x08 of the object minus 20 and subtracts 20 from the value at +0x08.
struct Elem { char pad[0x14]; void Dtor(); };
struct S {
    int f_0;
    int f_4;
    Elem* end;
    void Stream_RewindCursor();
};
// FUNCTION: 009a8b60
void S::Stream_RewindCursor() { (end - 1)->Dtor(); end--; }
