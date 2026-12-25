// STATUS: MATCH
// NAME: sr::PauseObeyCommand::IsDone
// DOES: [AI] Returns whether the order to wait is done: its time is over; a negative time means that it never ends.
namespace sr {
struct Clock {
    char reserved[0x30];
    double now;
};
struct State {
    char reserved[0x48];
    float started;
};
struct PauseObeyCommand {
    char reserved[0x10];
    float duration;
    bool vf10(const Clock*, const State*);
};

// FUNCTION: 00832630
bool PauseObeyCommand::vf10(const Clock* clock, const State* state) {
    if (duration < 0.0f)
        return false;
    float elapsed = float(double(float(clock->now)) - double(state->started));
    return double(duration) <= double(elapsed);
}
}
