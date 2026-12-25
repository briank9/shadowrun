// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// NAME: sr::teamp_State::SetOwner
// DOES: [AI] Stores a reference to an object at offset 0x40: the number at offset 4 of the given object, or zero when there is none; virtual function 53 (SetOwner) of sr::teamp_State and 7 more classes.
// FUNCTION: 0x0084f8b0
struct Base_84f8b0 {
    void vf35(void* p);
};
struct teamp_search : public Base_84f8b0 {
    char pad[0x40];
    unsigned int m_40;
    void vf35(void* p);
};
void teamp_search::vf35(void* p) {
    if (p != 0) {
        m_40 = *(unsigned int*)((char*)p + 4);
    } else {
        m_40 = 0;
    }
    Base_84f8b0::vf35(p);
}
