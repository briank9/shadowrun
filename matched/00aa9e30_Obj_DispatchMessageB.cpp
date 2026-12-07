// STATUS: 87.0% original tail-jumps (add esp,8; jmp) into UnregisterChild, which pops the caller's int arg; ours calls then returns
// FUNCTION: 00aa9e30
struct TypedRecord {
    char type;
    int value;
};

struct RecordSink {
    void AppendTypedRecord(TypedRecord* r);
};

struct DispatchObj {
    char pad_0[0x78];
    RecordSink* sink;
    char pad_7c[4];
    int field80;
    void DispatchMessageB(int p);
    void UnregisterChild();
};

void DispatchObj::DispatchMessageB(int p) {
    TypedRecord r;
    if (field80 != 0) {
        r.type = 0xb;
        r.value = p;
        sink->AppendTypedRecord(&r);
    } else {
        UnregisterChild();
    }
}
