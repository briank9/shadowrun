// STATUS: MATCH
// NAME: sr::srAIEmotion::OnEvent
// DOES: [AI] Reacts to an event: sets the bit 0x2000 for the event 15, else runs the base class; virtual function 4 of sr::srAIEmotion.
struct FlagsHost {
    void OrWithState(int a);
};
struct AIEmotion {
    void vf04(int a);
};
struct srAIEmotion : AIEmotion {
    void vf04(int a);
};
// FUNCTION: 00959180
void srAIEmotion::vf04(int a) {
    if (a != 0xf) {
        AIEmotion::vf04(a);
        return;
    }
    a = 0x2000;
    reinterpret_cast<FlagsHost*>(this)->OrWithState(a);
}
