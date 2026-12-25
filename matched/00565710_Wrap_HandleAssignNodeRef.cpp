// STATUS: MATCH
// DOES: [Rendering] Sets the object that the reference at offset 0xd4 points to.
struct Handle_Target {
    void Handle_AssignNodeRef(void);
};
struct Wrap_Owner {
    char pad_0[0xd4];
    Handle_Target target;
    void Wrap_HandleAssignNodeRef(void);
};
// FUNCTION: 0x00565710
void Wrap_Owner::Wrap_HandleAssignNodeRef(void) {
    target.Handle_AssignNodeRef();
}
