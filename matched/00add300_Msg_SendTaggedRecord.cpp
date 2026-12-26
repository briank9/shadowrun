// STATUS: MATCH
// DOES: [Physics] Puts further orders in the queue after an island was solved.
// NAME: hkJobQueueUtils_AddExportJobs
struct Src {
    short s0;
    short s2;
    int i4;
    int i8;
};
struct Rec {
    short tag;
    short a;
    int b;
    int c;
};
struct Vec80 {
    void PushBack(Rec* r);
};
struct Self {
    char pad_0[0x15];
    char flag;
};
struct Holder {
    char pad_0[0xc];
};
// FUNCTION: 00add300
static void Msg_SendTaggedRecord(Src* s, Self* self, Holder* o) {
    if (self->flag != 0) {
        __declspec(align(16)) Rec r;
        r.a = s->s2;
        r.b = s->i4;
        r.tag = 5;
        r.c = s->i8;
        ((Vec80*)((char*)o + 0xc))->PushBack(&r);
    }
}
void Caller_SendTaggedRecord(Src* s, Self* self, Holder* o) {
    Msg_SendTaggedRecord(s, self, o);
}
