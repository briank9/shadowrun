// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the value of a progress bar: puts the timeline of its body to the frame that fits to the value.
// NAME: XuiProgressBar_ShowValue
struct Timeline;
int __stdcall getTimeline(int, Timeline**);
int __stdcall getFrameCount(Timeline*);
int __stdcall setFrames(int, int, int, int, int, int);
struct Animation {
    int data, handle, start, end, position;
    void apply();
};

// FUNCTION: 00b8cb7f
void Animation::apply() {
    if (!handle) return;
    Timeline* timeline;
    getTimeline(handle, &timeline);
    if (timeline) {
        int frames = getFrameCount(timeline);
        int value;
        if (end == start)
            value = frames;
        else if (end > start && (int)((unsigned)end - (unsigned)start) < 0)
            value = frames;
        else
            value = (position - start) * frames / (end - start);
        setFrames(handle, value, value, value, 1, 1);
    }
}
