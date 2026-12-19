// FUNCTION: 009685c0
struct Target {
    unsigned char pad[0x9c6];
    unsigned char flag;
};
struct Obj {
    bool IsDisabled();
    bool IsBlocked(Target* t);
    void Notify(Target* t);
    void TryNotify(Target* t);
};
void Obj::TryNotify(Target* t) {
    if (!IsDisabled() && !IsBlocked(t) && t->flag) {
        Notify(t);
    }
}
