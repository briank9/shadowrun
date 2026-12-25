// STATUS: MATCH
// NAME: CAlertBase::OnClosed
// DOES: [Menus] Tells the menu manager that no alert is shown any more.
// FUNCTION: 0043f030
struct AlertMgr {
    void Func410290(int a);
};

extern AlertMgr* g_alertMgr;

struct CAlertBase {
    void vf14();
};

void CAlertBase::vf14() {
    g_alertMgr->Func410290(0);
}
