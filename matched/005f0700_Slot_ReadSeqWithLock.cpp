// STATUS: 95.6% (62.6% -> 95.6%)
// DOES: [AI] Returns a 4-bit sequence number: the default value, or the one stored for this slot when the state object is available; reads it under the lock.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: Not matched, registers only. J_ (x ? x : x) and _ReadWriteBarrier() make no code; they steer order and registers.
// FUNCTION: 005f0700
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Sequence {
    unsigned value : 4;
    unsigned other : 28;
};
extern Sequence initial;
struct Record {
    int reserved[8];
    Sequence seq;
};
struct State {
    char reserved[0xa4c];
    Record* slots;
    bool Available();
    void Lock();
    void Unlock();
};
struct Slot {
    int type;
    char reserved[0x4c];
    int index;
    char padding[0x20];
    State* normal;
    State* special;
    Sequence* ReadSeqWithLock(Sequence*);
};

Sequence* Slot::ReadSeqWithLock(Sequence* result) {
    Sequence value = initial;
    int kind = type;
    *result = value;
    State* state = kind == 6 ? special : normal;
    if (state->Available()) {
        state->Lock();
        int i = index; unsigned o = *(unsigned*)result; _ReadWriteBarrier(); int m = i * 9; if ((int)(i) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); unsigned q = *(unsigned*)J_((char*)state->slots + m * 4 + 0x20); *(unsigned*)result ^= (o ^ q) & 0xf;
        state->Unlock();
    }
    return result;
}
