// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Elem { char pad[0x14]; void Dtor(); };
struct S {
    int f_0;
    int f_4;
    Elem* end;
    void Stream_RewindCursor();
};
// FUNCTION: 009a8b60
void S::Stream_RewindCursor() { (end - 1)->Dtor(); end--; }
