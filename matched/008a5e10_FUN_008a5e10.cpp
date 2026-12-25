// STATUS: MATCH
// DOES: [Audio] Calls sr::OrderFormsrEvent::ApplyToEvent, then notes the effect of a spoken line; returns the result of the first call.
struct Mgr {
    void Do(int a, int b);
};
extern Mgr* g_mgr;
unsigned char Pred3(int a, int b, int c);

// FUNCTION: 008a5e10
unsigned char FUN_008a5e10(int a, int b, int c)
{
    unsigned char r = Pred3(a, b, c);
    g_mgr->Do(a, b);
    return r;
}
