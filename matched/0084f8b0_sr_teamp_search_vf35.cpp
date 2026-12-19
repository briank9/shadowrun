// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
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
