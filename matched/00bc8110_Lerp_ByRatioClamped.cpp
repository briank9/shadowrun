// STATUS: MATCH
struct Curve { float evaluate(float); };
struct Lerp {
    bool dirty;
    float time, duration, value, start, end;
    Curve curve;
    void update();
};

// FUNCTION: 00bc8110
void Lerp::update() {
    float t = time;
    float d = duration;
    dirty = false;
    if (t >= d) {
        value = end;
        return;
    }
    volatile float& ratio = t;
    ratio = t / d;
    ratio = curve.evaluate(ratio);
    float a = t;
    value = (1.0f - a) * start + a * end;
}
