// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the text of an edit field one step further while it scrolls smoothly and stops at the target.
// NAME: XuiEdit_ScrollStep
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
int __stdcall Registry_MarkEntryLocked(int handle, unsigned id);
struct Transition {
    int a, b, enabled, c;
};
struct Anim {
    int handle;
    char pad4[0x20];
    Transition low, high;
    char pad44[0x88 - 0x44];
    unsigned range;
    int pad8c[2];
    unsigned flags;
    int pad98;
    float position, target;
    int pada4;
    float speed;
    int padac;
    float acceleration, maxSpeed;
    unsigned lastTick;
    bool active;
    bool IsNearTarget();
    bool IsNearZero();
    void TransitionState(Transition* state);
    void UpdateElementTiming();
    void UpdateTimedProgress();
};

// FUNCTION: 00b91645
void Anim::UpdateTimedProgress()
{
    if ((flags & 4) && speed != 0.0f) {
        unsigned now = GetTickCount();
        float elapsed;
        if (now < lastTick) {
            elapsed = 33.333332f < float(0xffffffff - lastTick + now) ? 33.333332f : float(0xffffffff - lastTick + now);
        } else {
            elapsed = 33.333332f < float(now - lastTick) ? 33.333332f : float(now - lastTick);
        }
        lastTick = now;
        position += elapsed / 1000.0f * speed;
    } else {
        position = speed + position;
    }

    if (speed > 0.0f) {
        if (position >= target) {
            position = target;
            speed = 0.0f;
            Registry_MarkEntryLocked(handle, 0xaabbccdd);
            active = false;
            high.enabled = !IsNearTarget();
            TransitionState(&high);
        }
        UpdateElementTiming();
    } else if (speed < 0.0f) {
        if (position <= target) {
            position = target;
            speed = 0.0f;
            Registry_MarkEntryLocked(handle, 0xaabbccdd);
            active = false;
            low.enabled = !IsNearZero();
            TransitionState(&low);
        }
        UpdateElementTiming();
    }

    if ((flags & 4) && speed != 0.0f) {
        if (speed > 0.0f) {
            speed = maxSpeed * range < acceleration * speed + speed
                    ? maxSpeed * range : acceleration * speed + speed;
        } else if (speed < 0.0f) {
            speed = -maxSpeed * range > acceleration * speed + speed
                    ? -maxSpeed * range : acceleration * speed + speed;
        }
    }
}
