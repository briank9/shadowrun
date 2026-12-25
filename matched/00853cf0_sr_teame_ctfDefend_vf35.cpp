// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// NAME: sr::teame_State::SetOwner
// DOES: [AI] Stores a reference to an object at offset 0x40: the number at offset 4 of the given object, or zero when there is none; virtual function 53 (SetOwner) of sr::teame_State and 2 more classes.
// FUNCTION: 0x00853cf0
struct Base_853cf0 {
    void vf35(void* p);
};
struct teame_ctfDefend : public Base_853cf0 {
    char pad[0x40];
    unsigned int m_40;
    void vf35(void* p);
};
void teame_ctfDefend::vf35(void* p) {
    if (p != 0) {
        m_40 = *(unsigned int*)((char*)p + 4);
    } else {
        m_40 = 0;
    }
    Base_853cf0::vf35(p);
}
