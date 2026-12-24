// STATUS: MATCH
// DOES: [Menus] Returns whether the video settings differ from the ones in use.
// NAME: CSettings_Video::IsChanged
struct Snapshot {
    float value;
    int a, b;
    bool enabled;
    char pad[0x20 - 13];
    int id;
    int reserved;
};
struct State {
    char pad[0x70];
    Snapshot current, previous;
    int changed() const;
};

// FUNCTION: 00434320
int State::changed() const {
    bool value = current.value != previous.value;
    bool id = current.id != previous.id;
    bool flag = current.enabled != previous.enabled;
    bool pair = current.a != previous.a || current.b != previous.b;
    if (flag || pair || value || id)
        return 1;
    return 0;
}
