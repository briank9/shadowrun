// STATUS: MATCH (return Rec18* dst pins dst in eax)
// FLAGS: /O2 /Gy
// FUNCTION: 008a46d0
// DOES: [Core] Copies a range of 24-byte records starting from the end, to make room in an array.
// NAME: Array_MoveBackward18

struct Rec18 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
};

Rec18* Array_MoveBackward18(Rec18* first, Rec18* last, Rec18* dst) {
    while (first != last) {
        --last;
        --dst;
        dst->f0 = last->f0;
        dst->f8 = last->f8;
        dst->fc = last->fc;
        dst->f10 = last->f10;
    }
    return dst;
}
