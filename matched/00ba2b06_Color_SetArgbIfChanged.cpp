// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Color {
    char pad_0[0xc4];
    int count;
    int value;
    void ApplyArgbToTarget();
    int SetArgbIfChanged(int v);
};

// FUNCTION: 00ba2b06
int Color::SetArgbIfChanged(int v) {
    if (value != v) {
        value = v;
        if (count > 0) {
            ApplyArgbToTarget();
        }
    }
    return 0;
}
