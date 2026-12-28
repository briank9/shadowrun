// STATUS: MATCH
// DOES: [Animation] Lets the animations of one or two weapons go back to the present movement, when the animation of the character allows it.
// NAME: sr::Biped::ReturnWeaponsToMovement
// FUNCTION: 00940370
struct Target {
    void Apply(int v);
};
struct Obj {
    bool Check();
    void ApplyIf(Target* t1, Target* t2, bool skip);
};
void Obj::ApplyIf(Target* t1, Target* t2, bool skip) {
    if (!skip && Check()) {
        t1->Apply(0);
        if (t2) {
            t2->Apply(0);
        }
    }
}
