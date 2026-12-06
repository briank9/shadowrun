// STATUS: 0% not tried yet
struct AIMapPos_Target {
    void Target(void);
};
struct AIMapPos_Holder {
    char pad_0[0x178];
    AIMapPos_Target* p178;
    void Thunk_AIMapPosInfoDtor(void);
};
// FUNCTION: 0x0059b1c0
void AIMapPos_Holder::Thunk_AIMapPosInfoDtor(void) {
    p178->Target();
}
