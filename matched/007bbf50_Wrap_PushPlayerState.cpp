// STATUS: MATCH
// DOES: [Player] Adds a value with the present time to the list at offset 0xba8 of the object.
// NAME: Object_PushTimedValue_007bbf50
// FUNCTION: 007bbf50
struct Global {
    unsigned char pad[0x30];
    double time;
};
Global* g_global;
struct State {
    double time;
    float val;
    int pad;
};
struct Queue {
    void Push(const State* s);
};
struct Obj {
    unsigned char pad[0xba8];
    Queue q;
    void PushState(const float* pval);
};
void Obj::PushState(const float* pval) {
    State s;
    s.val = *pval;
    s.time = g_global->time;
    q.Push(&s);
}
