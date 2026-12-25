// STATUS: MATCH
// DOES: [Core] Sets the object that the reference at offset 0x440 points to.
struct Handle_Target {
    void Handle_AssignNodeRef(void);
};
struct Wrap_Owner {
    char pad_0[0x440];
    Handle_Target target;
    void Wrap_ForwardTo47c770(void);
};
// FUNCTION: 0x00541000
void Wrap_Owner::Wrap_ForwardTo47c770(void) {
    target.Handle_AssignNodeRef();
}
