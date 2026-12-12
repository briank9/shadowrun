// STATUS: MATCH
struct Interpolator {
    bool dirty;
    float time, duration, value, start, end;
    void update();
};

// FUNCTION: 00bc4580
void Interpolator::update() {
    dirty = false;
    if (time >= duration)
        value = end;
    else {
        float ratio = time / duration;
        value = (float)((1.0 - ratio) * start + end * ratio);
    }
}
