// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves a timeline on by a time step: updates all properties, carries out the commands of named frames (stop, jump, ...) and sends messages at its start and end.
// NAME: XuiTimeline_Advance
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

struct Track {
    int flags, first, last, loop;
    int initialFrame, eventFrame;
    int pad[4];
    int state, offset;
    float time;
    int tail[4];
};
struct Key {
    int id;
    unsigned frame;
    int command, target;
};
struct Timeline {
    int handle;
    unsigned flags;
    int first, last, loop;
    int initialFrame, eventFrame;
    int trackCount;
    Track* tracks;
    Key* keys;
    int keyCount;
    int pad[2];
    int duration;
    unsigned state;
    int offset, key, stopNext, skipStop;
    float time;
};
int __stdcall FindKeyAtTime(Timeline*, int, float);
void __stdcall UpdateTimeAt60Fps(Track*, float);
void __stdcall Notify(Timeline*, int);

// Both initializers (00b7dd00 and 00b7def3) leave the x87 stack intact.
// Their definitions let the caller keep frameMs live through InitCurve.
__declspec(noinline) void __stdcall InitTrack(Track* t, int first, int current, int last, int loop, int reset) {
    t->flags = 2;
    t->first = first;
    t->last = last;
    if (reset) {
        t->initialFrame = first;
        t->eventFrame = last;
    }
    t->state |= 1;
    t->loop = loop;
    t->offset = current - first;
}

__declspec(noinline) void __stdcall InitCurve(Timeline* t, int first, int current, int last, int loop, int reset) {
    t->flags = 2;
    t->first = first;
    t->last = last;
    if (reset) {
        t->initialFrame = first;
        t->eventFrame = last;
    }
    t->loop = loop;
    t->state = 1;
    t->offset = current - first;
    t->key = -1;
    t->stopNext = t->skipStop = 0;
    for (int i = 0; i < t->trackCount; ++i)
        InitTrack(&t->tracks[i], first, current, last, loop, reset);
}

const float frameMs = 1000.0f / 60.0f;

// FUNCTION: 00b7ed08
void __stdcall Anim_UpdateTracksByTime(Timeline* t, float delta) {
    if (t->flags & 1) return;

    unsigned state = t->state;
    if (state & 1) {
        t->time = (t->first + t->offset) * frameMs;
        t->key = FindKeyAtTime(t, 0, t->time - 0.2f);
        t->state = state & ~1;
        t->offset = 0;
        delta = 0.0f;
    }

    float start = t->first * frameMs;
    float end = t->last * frameMs;
    if (end < 0.0f) end = t->duration * frameMs;
    float span = end - start;
    if ((float)fabs(span) < 0.1f) delta = 0.0f;

    int notifyStart = 1;
    int notifyEnd = 0;
    do {
        if (t->key < 0) t->key = FindKeyAtTime(t, 0, t->time);
        float step = delta;
        if (t->key >= 0) {
            unsigned frame = t->keys[t->key].frame;
            if (frame * frameMs >= t->time && t->time + delta > (int)frame * (double)frameMs) {
                step = frame * frameMs - t->time;
                if (step < 0.1f) step = 0.0f;
            }
        }

        t->time += step;
        float now = t->time;
        if (end - 0.1f <= t->time) {
            step -= t->time - end;
            if (step < 0.1f) step = 0.0f;
            t->time = end;
        }
        for (int i = 0; i < t->trackCount; ++i)
            UpdateTimeAt60Fps(&t->tracks[i], step);

        if (notifyStart && (t->flags & 2)) {
            Notify(t, 20);
            t->flags &= ~2;
            notifyStart = 0;
        }
        if (t->eventFrame >= 0 && t->time >= t->eventFrame * frameMs - (double)0.1f)
            notifyEnd = 1;
        if (t->stopNext) {
            t->flags = 1;
            t->stopNext = 0;
        }
        if (t->key >= 0) {
            Key* key = &t->keys[t->key];
            if (t->time >= key->frame * frameMs - (double)0.1f) {
                if (++t->key >= t->keyCount) t->key = -1;
                switch (key->command) {
                case 1:
                    if (!t->skipStop) t->flags = 1;
                    else t->skipStop = 0;
                    break;
                case 2:
                case 3:
                case 4:
                    if (key->target >= 0 && key->target < t->keyCount) {
                        int frame = t->keys[key->target].frame;
                        InitCurve(t, frame, frame, t->duration, 1, 0);
                        float from = t->first * frameMs;
                        t->time = from;
                        t->key = FindKeyAtTime(t, 0, t->time - 0.2f);
                        t->state &= ~1;
                        start = from;
                        end = t->last * frameMs;
                        if (end < 0.0f) end = t->duration * frameMs;
                    }
                    if (key->command == 4) t->stopNext = 1;
                    else if (key->command == 3) t->skipStop = 1;
                    break;
                }
            }
        }
        if (now >= end && t->loop) t->time = start;
        if (notifyEnd) {
            Notify(t, 15);
            return;
        }
        if (t->flags & 1) return;
        if (step < 0.1f) step = 0.1f;
        delta -= step;
    } while (delta > 0.1f);
}
