// STATUS: MATCH
// DOES: [Network] Stops a search for matches and throws the results away.
// NAME: Netlib::CGameSearchBase::Stop
struct SearchHelper {
    virtual void s0(void);
    virtual void s1(void);
    virtual void s2(void);
    virtual void s3(void);
    virtual void s4(void);
    virtual void s5(void);
    virtual void s6(void);
    virtual void s7(void);
    virtual void s8(void);
    virtual void s9(void);
};
namespace Netlib {
struct CGameSearchBase {
    char pad_0[0x90];
    SearchHelper* p90;
    bool f94;
    bool f95;
    void vf04(void);
    void GameSearch_ClearResults(void);
};
}
// FUNCTION: 00658140
void Netlib::CGameSearchBase::vf04(void) {
    f94 = false;
    f95 = true;
    if (p90 != 0) {
        p90->s9();
    }
    GameSearch_ClearResults();
}
