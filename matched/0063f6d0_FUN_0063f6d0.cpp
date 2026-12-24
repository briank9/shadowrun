// STATUS: MATCH
// DOES: [Network] Fills in the answer to a player who may not join a session, with the reason.
// NAME: Netlib::DyconetJoinResponseMessage::SetRefused
#pragma pack(push, 2)
struct Tail10 {
    __int64 q;
    short s;
};
#pragma pack(pop)
struct Key48 {
    int a;
    int b;
};
struct Obj63 {
    char pad0[0x68];
    Tail10 t68;
    char pad72[0xa];
    unsigned char b7c;
    char pad7d[0xc0 - 0x7d];
    int c0;
    int c4;
    char pad_c8[0x270 - 0xc8];
    int c270;
    void Copy(const Tail10* s, const Key48* k, const int* p);
};

// FUNCTION: 0063f6d0
void Obj63::Copy(const Tail10* s, const Key48* k, const int* p) {
    t68 = *s;
    const Key48* kk = k ? (const Key48*)((const char*)k + 0x48) : 0;
    c0 = kk->a;
    c4 = kk->b;
    b7c = 0;
    c270 = *p;
}
