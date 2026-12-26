// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] The mouse wheel turns over a slider: moves its value by one step for each turn, in the direction of the slider.
// NAME: XuiSlider_OnMouseWheel
struct Record {
    int x, y, delta;
};
struct Message {
    char pad[8];
    int handled, reserved;
    Record* record;
};
extern int __stdcall Xui_QueryStoredValue(unsigned);
extern int* __stdcall Table_GetEntryOrDefault(int);
struct Slider {
    unsigned handle;
    char pad[0x14];
    int value, step;
    char pad2[0x28];
    unsigned flags;
    void setValueClamped(int);
    int setValueFromRecord(Message*);
};

// FUNCTION: 00ba2204
int Slider::setValueFromRecord(Message* msg) {
    msg->handled = 1;
    if (Xui_QueryStoredValue(handle) && !*Table_GetEntryOrDefault(255)) {
        Record* record = msg->record;
        int direction = -1;
        if (flags & 1)
            direction = 1;
        setValueClamped(value + (record->delta / 120) * step * direction);
        msg->handled = 1;
    }
    return 0;
}
