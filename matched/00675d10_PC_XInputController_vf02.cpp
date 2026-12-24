// STATUS: MATCH
// DOES: [Input] Reads the state of an Xbox controller, and keeps the screen saver away while it is used.
// NAME: PC::XInputController::Update
struct XInputState {
    unsigned packet;
    unsigned short buttons;
    unsigned char leftTrigger, rightTrigger;
    short lx, ly, rx, ry;
};
unsigned __stdcall XInputGetState(unsigned index, XInputState* state);

struct Input {
    unsigned type;
    union {
        struct { unsigned short key, scan; unsigned flags, time, extra; } keyboard;
        struct { int x, y; unsigned data, flags, time, extra; } mouse;
    };
};
extern "C" __declspec(dllimport) unsigned __stdcall SendInput(unsigned, Input*, int);

struct Timer { double GetSeconds(); };
extern Timer* g_timer;
inline double InputInterval() { return 30.0; }

namespace PC {
enum Button {
    ButtonUp = 0x1,
    ButtonDown = 0x2,
    ButtonLeft = 0x4,
    ButtonRight = 0x8,
    ButtonStart = 0x10,
    ButtonBack = 0x20,
    ButtonLeftThumb = 0x40,
    ButtonRightThumb = 0x80,
    ButtonLeftShoulder = 0x100,
    ButtonRightShoulder = 0x200,
    ButtonA = 0x1000,
    ButtonB = 0x2000,
    ButtonX = 0x4000,
    ButtonY = 0x8000,
};

struct XInputController {
    char pad_0[9];
    bool enabled;
    float* axes;
    int count;
    bool connected;
    unsigned index;
    bool idle;
    unsigned packet;
    double lastChange;

    bool vf02();
};

// FUNCTION: 00675d10
bool XInputController::vf02()
{
    connected = false;
    if (!enabled)
        return false;
    XInputState state;
    if (XInputGetState(index, &state)) {
        enabled = false;
        return false;
    }

    if (packet != state.packet) {
        idle = false;
        double now = g_timer->GetSeconds();
        double elapsed = now - lastChange;
        packet = state.packet;
        lastChange = now;
        static double remaining = InputInterval();
        remaining -= elapsed;
        if (remaining < 0.0) {
            remaining = InputInterval();
            Input input;
            input.type = 1;
            input.keyboard.key = 0;
            input.keyboard.scan = 0;
            input.keyboard.flags = 2;
            input.keyboard.time = 0;
            input.keyboard.extra = 0;
            SendInput(1, &input, sizeof(input));
        }
    } else {
        idle = g_timer->GetSeconds() - lastChange > 600.0;
    }

    connected = true;
    axes[8] = state.leftTrigger / 255.0f;
    axes[10] = state.rightTrigger / 255.0f;
    axes[0] = state.lx > 0 ? state.lx / 32767.0f : 0.0f;
    axes[1] = state.lx < 0 ? state.lx / -32768.0f : 0.0f;
    axes[3] = state.ly > 0 ? state.ly / 32767.0f : 0.0f;
    axes[2] = state.ly < 0 ? state.ly / -32768.0f : 0.0f;
    axes[4] = state.rx > 0 ? state.rx / 32767.0f : 0.0f;
    axes[5] = state.rx < 0 ? state.rx / -32768.0f : 0.0f;
    axes[7] = state.ry > 0 ? state.ry / 32767.0f : 0.0f;
    axes[6] = state.ry < 0 ? state.ry / -32768.0f : 0.0f;

    axes[23] = state.buttons & ButtonUp ? 1.0f : 0.0f;
    axes[22] = state.buttons & ButtonDown ? 1.0f : 0.0f;
    axes[25] = state.buttons & ButtonLeft ? 1.0f : 0.0f;
    axes[24] = state.buttons & ButtonRight ? 1.0f : 0.0f;
    axes[18] = state.buttons & ButtonStart ? 1.0f : 0.0f;
    axes[19] = state.buttons & ButtonBack ? 1.0f : 0.0f;
    axes[20] = state.buttons & ButtonLeftThumb ? 1.0f : 0.0f;
    axes[21] = state.buttons & ButtonRightThumb ? 1.0f : 0.0f;
    axes[17] = state.buttons & ButtonLeftShoulder ? 1.0f : 0.0f;
    axes[16] = state.buttons & ButtonRightShoulder ? 1.0f : 0.0f;
    axes[12] = state.buttons & ButtonA ? 1.0f : 0.0f;
    axes[13] = state.buttons & ButtonB ? 1.0f : 0.0f;
    axes[14] = state.buttons & ButtonX ? 1.0f : 0.0f;
    axes[15] = state.buttons & ButtonY ? 1.0f : 0.0f;
    return true;
}
}
