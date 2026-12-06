// STATUS: MATCH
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
