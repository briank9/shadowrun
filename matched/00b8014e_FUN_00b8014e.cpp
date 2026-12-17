// STATUS: MATCH
struct Unl4179Blk2 { int pad0; int stride; };
struct Unl4179B { int pad0; int pad4; Unl4179Blk2* p8; char* Get(int i); };

// FUNCTION: 00b8014e
char* Unl4179B::Get(int i) {
    Unl4179Blk2* b = p8;
    return (char*)b + b->stride * i + 8;
}
