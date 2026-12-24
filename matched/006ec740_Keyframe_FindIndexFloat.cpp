// STATUS: MATCH
// DOES: [Effects] Finds the piece of a curve that belongs to a moment.
// NAME: PixelStorm::KeyedCurve::FindKey
struct Key {
    float t;
    float a;
    float b;
};

struct Track {
    int pad_0[2];
    Key* keys;   // 0x08
    int count;   // 0x0c
    int FindIndex(float t);
};

// FUNCTION: 006ec740
int Track::FindIndex(float t)
{
    int i;
    for (i = 0; i < count; i++)
        if (keys[i].t > t)
            break;
    if (i > 0)
        return i - 1;
    return 0;
}
