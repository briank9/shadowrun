// STATUS: MATCH
// DOES: [Core] Wakes one waiting thread when somebody waits and at least one of two queues has work.
// NAME: hkJobQueue_WakeOneThread_00bda780
// Havok thiscall (first stack arg unused): if (o->count == 0) return; if (o->a + o->b == 0) return;
// o->count -= 1; this+0x80 sub-object ->Fn(1).
struct Sub99 { void Fn(int v); };
struct Rec99 {
    char pad_0[4];
    int count;          // +4
    char pad_8[0x14];
    int b;              // +0x1c
    char pad_20[0x10];
    int a;              // +0x30
};
struct Owner99 {
    char pad_0[0x80];
    Sub99 sub;          // +0x80
    void Tick(int unused, Rec99* o);
};

// FUNCTION: 00bda780
void Owner99::Tick(int unused, Rec99* o) {
    if (o->count == 0) return;
    if (o->a + o->b == 0) return;
    o->count = o->count - 1;
    sub.Fn(1);
}
