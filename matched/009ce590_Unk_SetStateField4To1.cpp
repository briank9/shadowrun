// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets +0x04 of the object to 1 and returns 1; used by Obj_ProcessSequenceSlots.
// FUNCTION: 0x009ce590

struct Wwise_009ce590 {
    int pad;
    int m_state;
    int SetState();
};
int Wwise_009ce590::SetState() {
    m_state = 1;
    return 1;
}
