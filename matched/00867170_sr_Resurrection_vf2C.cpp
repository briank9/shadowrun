// STATUS: MATCH
// DOES: [Magic] Takes an object out of the list of a spell; makes the same virtual call (45) twice before that.
// NAME: sr::Magic::OnObjectLost
// FUNCTION: 00867170
struct Resurrection {
    void StepA(void* p);
    void StepB(void* p);
    void vf2C(void* p);
};
void Resurrection::vf2C(void* p) {
    StepA(p);
    StepA(p);
    StepB(p);
}
