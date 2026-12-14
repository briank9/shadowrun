// STATUS: MATCH
struct Audio {
    char pad[0x130];
    int mode, value, reserved;
    bool locked;
    void Update();
    void SetMode(bool enabled, int v);
};
// FUNCTION: 0067c110
void Audio::SetMode(bool enabled, int v) {
    if (locked) return;
    if (enabled && v) {
        value = v;
        mode = 2;
        Update();
    } else {
        value = 0x42680;
        mode = 1;
        Update();
    }
}
