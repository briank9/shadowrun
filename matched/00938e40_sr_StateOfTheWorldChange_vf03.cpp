// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 4 of the object to 1; virtual function 3 of sr::StateOfTheWorldChange.
struct StateOfTheWorldChange {
    virtual void vf03(int);
    char field_04;
};
// FUNCTION: 00938e40
void StateOfTheWorldChange::vf03(int) {
    field_04 = 1;
}
