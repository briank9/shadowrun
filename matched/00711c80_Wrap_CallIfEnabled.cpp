// STATUS: 41.7% global-null test is cmp [g],0 in ours; original loads ecx=[g] then test ecx (tried local copy, inline helper, void*, /O1)
struct UIObj {
    void OnSelectionChanged(unsigned p);
};
extern UIObj* g_uiObj;
char Class_IsLastEqualsGlobal();
// FUNCTION: 00711c80
void Wrap_CallIfEnabled(unsigned p) {
    if (g_uiObj != 0) {
        char c = Class_IsLastEqualsGlobal();
        if (c == 0) {
            g_uiObj->OnSelectionChanged(p);
        }
    }
}
