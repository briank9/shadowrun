// STATUS: MATCH
struct Unl4179Blk { int pad0; int stride; };
struct Unl4179A { int pad0; Unl4179Blk* p4; char* Get(int i); };

// FUNCTION: 00b8013c
char* Unl4179A::Get(int i) {
    Unl4179Blk* b = p4;
    return (char*)b + b->stride * i + 8;
}
