// STATUS: MATCH
// DOES: [Animation] Starts an animation again from the beginning and moves it on.
// NAME: Anim::AnimHolder::Restart
struct State {
    char pad[0x18];
    float values[2];
    int count;
    int pad2[2];
    float time;
    void reset() {
        time = 0.0f;
        for (int i = 0; i < count; ++i)
            values[i] = time;
    }
};
struct AnimHolder {
    char pad[0x20];
    float speed;
    bool active;
    State* state;
    void vf21(float);
};

// FUNCTION: 004b35b0
void AnimHolder::vf21(float delta) {
    if (state) {
        active = false;
        state->reset();
        if (delta > 0.0f) {
            float step = speed * delta;
            state->time += step;
        }
    }
}
