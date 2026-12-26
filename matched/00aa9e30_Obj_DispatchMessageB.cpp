// STATUS: MATCH (UnregisterChild(p) takes the int arg (tail jmp); record local scoped inside the if)
// DOES: [Physics] Takes an action out of the world, or keeps the order for later while the world is locked.
// NAME: hkWorld_removeActionImmediatelyOrQueue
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
    void UnregisterChild(int p);
};

void DispatchObj::DispatchMessageB(int p) {
    if (field80 != 0) {
        TypedRecord r;
        r.type = 0xb;
        r.value = p;
        sink->AppendTypedRecord(&r);
    } else {
        UnregisterChild(p);
    }
}
