// STATUS: MATCH
// DOES: [Menus] Returns 1 when the advanced video settings on the screen differ from the saved ones, else 0.
struct Values {
    bool a, b, c, d, e;
    int value;
    char pad[0x1C];
};
struct Settings {
    char pad[0x84];
    Values current, saved;
    int changed();
};

// FUNCTION: 004346a0
int Settings::changed() {
    if (current.value == saved.value &&
        current.a == saved.a && current.b == saved.b &&
        current.c == saved.c && current.d == saved.d &&
        current.e == saved.e)
        return 0;
    return 1;
}
