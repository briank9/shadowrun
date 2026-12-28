// STATUS: MATCH
// FUNCTION: 00451240
// FLAGS: /O2 /Gy
// DOES: [Menus] Reacts when an entry of the advanced controller settings gets the focus: two entries show a help text, all others go to the base class.
// NAME: CSettings_Control_Xbox_Advanced::OnSetFocus
struct Settings {
    char pad[0x5c];
    int m_5c;
    int m_60;
    void fn_00427cc0(int a);
    void fn_00427860(int a, int b, int* out);
    int vf04(int a, int b, int* out);
};
int Settings::vf04(int a, int b, int* out) {
    if (a == m_5c) {
        goto hit;
    }
    if (a == m_60) {
    hit:
        fn_00427cc0(a);
        *out = 1;
        return 0;
    }
    if (*out == 0) {
        fn_00427860(a, b, out);
    }
    return 0;
}
