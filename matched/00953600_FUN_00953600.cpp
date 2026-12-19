// STATUS: 1.4%
// FUNCTION: 00953600
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2

struct Elem953 {
    unsigned char pad[0x10];
    float val;
};

struct Vec953 {
    Elem953* begin;
    Elem953* end;
    Elem953* cap;
    int pad;
};

struct Obj953 {
    unsigned char pad[0x2bc];
    Vec953 vecs[4];

    float getMin(int idx);
};

float Obj953::getMin(int idx)
{
    if (vecs[idx].begin == 0 || (vecs[idx].end - vecs[idx].begin) == 0) {
        return -1.0f;
    }
    float best = 1e30f;
    for (Elem953* it = vecs[idx].begin; it != vecs[idx].end; ++it) {
        if ((double)best > (double)it->val) {
            best = it->val;
        }
    }
    return best;
}
