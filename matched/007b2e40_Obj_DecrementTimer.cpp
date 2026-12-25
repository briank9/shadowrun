// STATUS: MATCH
// DOES: [Characters] Counts a timer of the character down, but holds it at 0.3 while its physics body still has more than 0.3 at offset 0xfc.
struct State { char pad[0xfc]; float value; };
struct Obj {
    char pad[0xdf0];
    float timer;
    State* GetState();
    void DecrementTimer(float);
};
// FUNCTION: 007b2e40
void Obj::DecrementTimer(float dt) {
    State* s = GetState();
    timer = s && s->value > 0.3f ? 0.3f : (float)(timer - dt);
}
